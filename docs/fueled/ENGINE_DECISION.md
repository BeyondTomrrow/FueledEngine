# FueledEngine Engine Decision

FueledEngine is starting as a fork/extension of Wicked Engine.

The goal is not to immediately rewrite the engine. The goal is to learn the existing engine, build stable Linux development workflow, and slowly extend it toward the needs of FueledCreations projects.

## Why Wicked Engine

Wicked Engine was chosen because it provides:

- Modern C++ engine architecture
- Vulkan support on Linux
- CMake-based builds
- A working editor
- A real renderer to study and extend
- Permissive MIT licensing
- A smaller and more hackable codebase than large commercial engines

## Current Direction

FueledEngine will initially focus on:

- Linux-first development
- Renderer understanding
- Camera/controller systems
- Terrain and large-world experiments
- Debug tooling
- Custom sandbox projects
- Future world-editor experiments

## Current Rule

Do not modify engine internals until the baseline engine builds and runs cleanly.

First priority:

1. Build Wicked unchanged.
2. Launch editor successfully.
3. Document Linux setup issues.
4. Create a clean Fueled branch.
5. Add a small Fueled sandbox app.
