# ADR-0001: Clean Restart Foundation

## Status

Accepted

## Context

The previous prototype accumulated build and architecture problems:

- too many global edits per step;
- repeated changes to a large root CMake file;
- early coupling between backend startup, storage and repositories;
- unstable Ninja/CMake scratch behavior on Visual Studio bundled tools;
- services were not isolated enough.

## Decision

Start a clean project foundation as `dispatcherV2`.

Use:

- C++20;
- CMake;
- Visual Studio generator on Windows;
- modular CMake files;
- thin backend executable;
- `dispatcher_core` library;
- autonomous smoke tests.

Avoid using Ninja for Windows development scripts.

SQLite and business modules are postponed to later autonomous steps.

## Consequences

Benefits:

- stable build layout;
- smaller integration risk;
- service modules can be developed independently;
- backend integration can happen only after module tests pass.

Tradeoffs:

- some prototype work from `dispatcherV1` will need to be reintroduced carefully;
- early steps focus on architecture and stability rather than features.