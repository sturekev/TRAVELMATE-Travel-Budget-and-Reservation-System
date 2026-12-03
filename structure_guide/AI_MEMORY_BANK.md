# AI Project Memory Bank

This file holds durable, non-sensitive project context for future AI-assisted
work. Check facts against the current code before relying on them.

## Project

- TRAVELMATE is a C++ terminal application for collecting trip information
  and estimating travel costs. See the [README](../README.md).
- `main.cpp` contains the terminal menu and includes the `data_member`
  implementation directly. Do not also compile that implementation as a
  separate translation unit with `main.cpp`.
- `sources/Core/data_member.h` and `sources/Core/data_member.cpp` define the
  traveler data and cost calculations.
- AI-inspired, blockchain-inspired, and quantum-related extensions are
  described in the README as planned or not connected to the menu.
- Each extension folder under `sources/Extention/` has a research design
  Markdown document based on its planning notes. The diagrams describe
  proposed integrations, not existing core functionality.

## Build and verification

From the project directory on Windows:

```powershell
g++ .\main.cpp -o travelmate.exe
.\travelmate.exe
```

Choose task-specific checks and report their results; the commands above do not
by themselves verify all behavior.

## Decisions and open questions

- AI-assisted repository changes are recorded in
  [the change log](AI_change_log/CHANGELOG.md), following the
  [AI usage rules](AI_USAGE_RULES.md).
- No additional decisions or open questions are recorded yet.
