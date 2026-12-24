# Project Development Governing Guideline
# プロジェクト開発指針・最上位判断基準

- Document ID: GOV-001
- Initial version: 1.0
- Established: 2026-12-24
- Status: ACTIVE
- Canonical location: `docs/governance/PROJECT_DEVELOPMENT_GOVERNING_GUIDELINE.md`

## 1. Purpose and authority

This document is the project's highest-level, living decision standard. It defines the current objective, confirmed requirements, prohibitions, decision rules, and the method for resolving conflicts.

It has higher decision priority than development logs, integration records, analysis notes, design drafts, test comments, previous assistant messages, Memory, and historical hypotheses. Those materials remain valuable evidence of what happened, but they do not independently authorize a present-day design decision.

**Historical records are immutable history; this guideline is the mutable current authority.** Update this guideline when the project's objective, confirmed requirements, prohibitions, or decision rules change. Never rewrite history merely to make it agree with the current guideline.

The guideline does not make technical facts true by declaration. Requirements/decisions and observed technical facts must be labeled separately and supported by their respective sources.

## 2. Authority and conflict resolution

Apply this order:

1. **This guideline, at its latest committed revision** — current project objective, confirmed decisions, prohibitions, and decision rules.
2. **A new, explicit user instruction or correction** — authoritative input to revise this guideline. If it conflicts with the current guideline, treat it as a requested change; record the conflict and update the guideline before implementing affected work. Do not silently choose one side.
3. **Primary evidence for technical facts** — actual board/readback, reproducible test output, source/binary at a pinned commit, hashes, write/verify logs, and direct user-reported hardware observations. These establish what happened technically; they do not silently change user requirements.
4. **Current implementation specifications and test contracts** — valid only insofar as they conform to items 1–3.
5. **Analysis notes, design proposals, experiments, and development/integration logs** — historical or supporting material, not independent authority over current decisions.
6. **Past assistant statements, summaries, and Memory** — discovery aids only; never authoritative without checking the sources above.

When two historical records disagree, do not decide by recency, repetition, apparent technical sophistication, or which one is easier to implement. Check the current guideline and primary evidence. If the conflict is not resolvable, mark it OPEN and stop only the affected decision/action. Continue unrelated safe work.

A user correction is not merely another note. Convert it into an explicit rule or a correction to an existing rule in this guideline, with provenance and effective version.

## 3. Current project objective

The project develops, analyzes, validates, and documents firmware improvements for the PCB800869 / RTD2556VD display-controller board used with the 9.7-inch 2048×1536 iPad 3/4 LCD family.

The immediate engineering objective is determined by the active work scope recorded in this document and its dated change history. Do not infer a new objective from an old experiment or a broad statement detached from its original context.

### 3.1 Active engineering scope at establishment (2026-12-24)

The active D-board work concerns horizontal-only crop/position behavior while preserving the panel's 1536-line vertical output. The currently confirmed port-specific requirement is:

| Input | 2560×1440 | 1920×1080 |
|---|---|---|
| USB-C (port 3) | C/Auto only | C/Auto only |
| HDMI (port 4) | C/L/R | C/L/R |

- USB-C must remain C/Auto only. Do not implement L/R on USB-C.
- HDMI supports C/L/R.
- Do not infer that the two inputs must have identical behavior.
- Do not alter OSD strings, labels, lookup tables, readers, or menu presentation as part of geometry-only L/R work.
- Do not introduce vertical crop or vertical scaling in this horizontal-only work; vertical output remains 1536 lines.
- These are active-scope requirements, not a claim that every future project task must remain limited to this exact feature. Any change requires an explicit user decision and a guideline revision.

Provenance: user-confirmed port-specific scope dated 2026-12-20; corroborated by the accepted v1 Stage-A/Stage-B source implementation and the correction recorded in development update140 (2026-12-24). The source corroborates implementation history; the user decision is the requirement authority.

## 4. Confirmed decisions, prohibitions, and constraints

The following rules apply project-wide unless this guideline is explicitly revised:

### 4.1 User role and assistant responsibility

The assistant is responsible for firmware analysis, reverse engineering, source inspection, root-cause investigation, design, implementation, simulation, tests, diff review, documentation, and GitHub record updates.

Do not ask the user to perform analysis, disassembly, code review, log interpretation, or root-cause isolation. Do not ask the user to re-upload data already available in the project/repository. Ask the user only for tasks that require their physical access or explicit personal decision, such as a necessary hardware read, an explicitly authorized flash operation, upload of a specifically identified missing artifact, or visual/functional confirmation.

Do not stop with a progress announcement while useful assistant-side work remains. Continue until a real user-side action or decision is required.

### 4.2 Hardware write safety

No flash write is authorized by the existence of a patch, a successful build, a test pass, or a prior write authorization.

Before requesting or performing a write, establish and present: target board identity; exact original readback and hash; exact target sectors/addresses; byte-level change allowlist; candidate artifact and hash; backup and rollback procedure; write/verify method; protection restoration; relevant test results; known risks. Obtain explicit authorization for that specific write.

Never claim a read, write, verify, test, or hardware result that has not actually occurred.

### 4.3 Preserve unrelated behavior

Do not modify behavior outside the explicitly approved scope. In particular, preserve unrelated OSD text/presentation, EDID, vertical geometry, input behavior, and other firmware regions unless the user explicitly approves a scoped change and the guideline is updated.

### 4.4 Evidence and status labels

Every technical record and decision must distinguish:
- [USER DECISION] explicit user requirement or correction
- [HARDWARE OBSERVATION] behavior reported/observed on a physical board
- [READ/WRITE VERIFY] result of a specified readback or writer verification
- [SOURCE FACT] directly established from a pinned source/binary
- [TEST RESULT] actual executed test output, including exact commit and command/suite
- [INFERENCE] conclusion derived from evidence but not directly observed
- [HYPOTHESIS] possible explanation not yet established
- [OPEN] unresolved or unverified item

Never promote an inference or hypothesis to a confirmed requirement. A source comment, test expectation, assistant summary, or previous design proposal is not proof of user intent.

## 5. Guideline change control

This document is expected to evolve. It is not an immutable historical record.

For every change:
1. Identify the exact new user instruction, verified fact, or explicit project decision that requires the change.
2. State which existing rule/entry is changed, superseded, narrowed, or expanded.
3. Record the reason, provenance, effective date, and new version.
4. Update the current authoritative section; do not leave two contradictory rules both labeled active.
5. Preserve a dated change-history entry showing the prior rule and what replaced it.
6. Update directly affected implementation specifications/tests/docs where necessary. Historical logs remain untouched; add a correction/supersession note rather than rewriting them.
7. If the change is ambiguous or its implications are not clear, do not invent a decision. Continue non-conflicting work and ask only the one user question that is genuinely necessary.

A guideline change must be committed to the canonical project repository. Do not treat an uncommitted draft, chat message, or Library copy as the latest canonical revision.

## 6. Required work-start procedure

At the beginning of each new work session, before using historical context to make a technical decision:

1. Read this guideline from the canonical repository and record its version/commit.
2. Identify the target repository, branch, and HEAD commit. Do not assume the previous branch is still current.
3. Read the latest integration/development record relevant to the active task.
4. Inspect the actual relevant source, tests, binary/readback manifests, and their pinned revisions.
5. Compare the proposed work against the current objective, confirmed decisions, and prohibitions in this guideline.
6. Resolve contradictions using Section 2. Never reconstruct the current state from Memory or assistant-generated summaries alone.

If the canonical guideline cannot be accessed, do not proceed with changes that depend on disputed requirements. State the access problem and continue only unrelated safe work.

## 7. Required work-completion procedure

Before reporting completion:
- Identify exact branch and commit.
- List actual files changed.
- Separate source review, static checks, executed tests, and physical hardware verification.
- Report exact pass/fail counts and commands only when actually executed.
- Identify remaining OPEN items and their impact.
- Confirm no unapproved flash operation was performed or requested.
- Update the guideline only if a governing decision changed; otherwise update the appropriate technical record.
- Preserve all previous historical records.

## 8. Relationship to other project documents

- This guideline governs **what is currently intended and how decisions are made**.
- The Library document 「プロジェクト運用正本」 governs **operational workflow and role procedures**, subject to this guideline's decision authority.
- Current integration records describe **where the implementation stands**.
- Analysis/design documents explain **why a technical approach was chosen**.
- Source code, binaries, manifests, and tests establish **what is actually implemented and what was actually tested**.
- Development logs preserve **the chronological history**, including mistakes and superseded approaches.

If an older document says something inconsistent with this guideline, retain it as history and append a correction/supersession note when useful. Do not follow the inconsistent historical instruction.

## 9. Change history

### v1.0 — 2026-12-24 — Initial establishment
- Created a project-wide living decision authority above historical technical records.
- Defined conflict resolution, explicit user-correction handling, evidence/status labels, and change control.
- Recorded the active D-board port-specific scope: USB-C C/Auto only; HDMI C/L/R; horizontal-only processing with fixed 1536-line vertical output.
- Established that assistant-side analysis and engineering work must not be delegated to the user.
- Established that no flash write occurs without specific explicit authorization.
