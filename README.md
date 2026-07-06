# Dispatcher Core

Dispatcher Core is the backend foundation for a local industrial dispatcher and monitoring system.

## Current status

Clean restart foundation.

This project is intentionally minimal:

- C++20;
- CMake;
- Visual Studio 2026 generator;
- modular CMake layout;
- backend executable;
- core library;
- app smoke test.

SQLite, runtime, catalog, alarms, history, events and audit will be added as autonomous modules in later steps.

## Build

Use the development scripts from the project root.

```powershell
.\tools\dev\build-debug-x64.cmd
.\tools\dev\test-debug-x64.cmd