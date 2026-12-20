"""Logical crop specification for the D-board E030 project.

This module models source windows and panel output windows only. It does not
convert logical X coordinates into RTD2556VD register values.
"""
from dataclasses import dataclass


@dataclass(frozen=True)
class CropWindow:
    input_name: str
    width: int
    height: int
    mode: str
    source_x_start: int
    source_x_end: int
    output_x_start: int
    output_width: int

    @property
    def source_width(self) -> int:
        return self.source_x_end - self.source_x_start


TIMINGS = {
    "2560x1440": (2560, 1440),
    "1920x1080": (1920, 1080),
}

OUTPUT_FULL_WIDTH = 2048
OUTPUT_LEFT_WINDOW_START = 1364
OUTPUT_LEFT_WINDOW_WIDTH = 684

# Per timing: mode -> (source width, source X start, output X start, output width)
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


def get_crop_window(input_name: str, timing: str, mode: str) -> CropWindow:
    """Return the approved logical crop for HDMI or USB-C.

    USB-C supports C only. HDMI supports C/L/R. Unsupported timings/modes
    raise ValueError so callers cannot silently apply stale crop markers.
    """
    source = input_name.strip().upper()
    selected_mode = mode.strip().upper()
    if source not in ("HDMI", "USBC"):
        raise ValueError(f"unsupported input: {input_name!r}")
    if timing not in TIMINGS:
        raise ValueError(f"unsupported timing: {timing!r}")
    if selected_mode not in ("C", "L", "R"):
        raise ValueError(f"unsupported crop mode: {mode!r}")
    if source == "USBC" and selected_mode != "C":
        raise ValueError("USB-C supports center crop (C) only")

    width, height = TIMINGS[timing]
    crop_width, x_start, output_x, output_width = _GEOMETRY[timing][selected_mode]
    return CropWindow(
        input_name=source,
        width=width,
        height=height,
        mode=selected_mode,
        source_x_start=x_start,
        source_x_end=x_start + crop_width,
        output_x_start=output_x,
        output_width=output_width,
    )
