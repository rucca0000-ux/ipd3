"""Final D-board E030 horizontal-crop specification.

Logical source windows are separate from the Stage-B HStart correction.
The 2026-12-20 D hardware result directly establishes a +320-pixel effective
HDMI displacement at WQHD relative to USB-C. The 1080p +240 correction is
the proportional W/8 model, not a direct D-board measurement, and remains
subject to final panel validation. No vertical crop/scale is modeled here.
The D-specific B1:0312 -> B2:F8C9 active-input getter returns R7=3 (USB-C)
or R7=4 (HDMI); Auto follows the actual active connector.
"""
from dataclasses import dataclass

ACTIVE_INPUT_RETURN = {"USBC": 3, "HDMI": 4}

TIMINGS = {
    "2560x1440": (2560, 1440),
    "1920x1080": (1920, 1080),
}
OUTPUT_FULL_WIDTH = 2048
OUTPUT_LEFT_WINDOW_START = 1364
OUTPUT_LEFT_WINDOW_WIDTH = 684
OUTPUT_5_4_WINDOW_START = 64
OUTPUT_5_4_WINDOW_WIDTH = 1920

# Per timing: mode -> (source crop width, source X start, output X start, output width)
_GEOMETRY = {
    "2560x1440": {
        "C": (1920, 320, 0, OUTPUT_FULL_WIDTH),
        "L": (640, 0, OUTPUT_LEFT_WINDOW_START, OUTPUT_LEFT_WINDOW_WIDTH),
        "R": (1920, 640, 0, OUTPUT_FULL_WIDTH),
    },
    "1920x1080": {
        "C": (1440, 240, 0, OUTPUT_FULL_WIDTH),
        "L": (480, 0, OUTPUT_LEFT_WINDOW_START, OUTPUT_LEFT_WINDOW_WIDTH),
        "R": (1440, 480, 0, OUTPUT_FULL_WIDTH),
    },
}

# Marker values stored in reset-cleared IRAM 0x45.
_MARKERS = {
    ("USBC", "2560x1440", "C"): 1,
    ("HDMI", "2560x1440", "C"): 2,
    ("HDMI", "2560x1440", "L"): 3,
    ("HDMI", "2560x1440", "R"): 4,
    ("USBC", "1920x1080", "C"): 5,
    ("HDMI", "1920x1080", "C"): 6,
    ("HDMI", "1920x1080", "L"): 7,
    ("HDMI", "1920x1080", "R"): 8,
}


@dataclass(frozen=True)
class CropWindow:
    input_name: str
    timing: str
    mode: str
    width: int
    height: int
    source_x_start: int
    source_x_end: int
    output_x_start: int
    output_width: int
    marker: int
    stage_b_hstart_adjustment: int

    @property
    def source_width(self) -> int:
        return self.source_x_end - self.source_x_start


def a8e6_native_hstart_baseline(height: int) -> int:
    """Native baseline formula confirmed in the D A8E6 integration audit."""
    return max(0x0A, height - 0x03CD) - 2


def get_crop_window(input_name: str, timing: str, mode: str) -> CropWindow:
    source = input_name.strip().upper()
    selected_mode = mode.strip().upper()
    if source not in ACTIVE_INPUT_RETURN:
        raise ValueError(f"unsupported fixed input: {input_name!r}")
    if timing not in TIMINGS:
        raise ValueError(f"unsupported timing: {timing!r}")
    if selected_mode not in ("C", "L", "R"):
        raise ValueError(f"unsupported crop mode: {mode!r}")
    if source == "USBC" and selected_mode != "C":
        raise ValueError("USB-C supports center crop (C) only")

    width, height = TIMINGS[timing]
    crop_width, x_start, output_x, output_width = _GEOMETRY[timing][selected_mode]
    marker = _MARKERS[(source, timing, selected_mode)]

    # HDMI's WQHD native A8E6 baseline is displaced by +320 compared with
    # USB-C in the observed D-board result. Scale the same 1/8-width
    # correction to 240 for 1920x1080. Stage B adds the remaining delta.
    native_port_shift = width // 8 if source == "HDMI" else 0
    stage_b_adjustment = x_start - native_port_shift

    return CropWindow(
        input_name=source,
        timing=timing,
        mode=selected_mode,
        width=width,
        height=height,
        source_x_start=x_start,
        source_x_end=x_start + crop_width,
        output_x_start=output_x,
        output_width=output_width,
        marker=marker,
        stage_b_hstart_adjustment=stage_b_adjustment,
    )


def modeled_hstart(input_name: str, timing: str, mode: str) -> int:
    """A8E6 native baseline + port baseline shift + Stage-B adjustment."""
    crop = get_crop_window(input_name, timing, mode)
    port_shift = crop.width // 8 if crop.input_name == "HDMI" else 0
    return (
        a8e6_native_hstart_baseline(crop.height)
        + port_shift
        + crop.stage_b_hstart_adjustment
    )


def supported_cases():
    """Return the eight supported (input, timing, mode) combinations."""
    return tuple(_MARKERS)
