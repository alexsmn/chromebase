# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

ChromiumBase is a C++ foundational library extracted from the Chromium browser project. It provides utilities, data structures, threading primitives, memory management, and cross-platform abstractions. Repository: https://github.com/alexsmn/chromebase.git

## Build Commands

**Windows (using vcpkg):**
```batch
cd cmake
cmake .. --toolchain "d:\vcpkg\scripts\buildsystems\vcpkg.cmake" -A "Win32"
cmake --build . --config Debug
```

**Linux/POSIX:**
```bash
mkdir build && cd build
cmake ..
cmake --build .
```

**Requirements:** CMake 3.28+, C++20, Google Test (GTest), ICU (for i18n)

## Build Targets

- `base` - Core library (alias: `ChromiumBase::base`)
- `base_i18n` - Internationalization module (alias: `ChromiumBase::i18n`)
- `base_test` - Test utilities (alias: `ChromiumBase::test`)
- `partition_alloc` - Memory allocator
- `double_conversion` - Floating-point utilities

## Running Tests

Tests use Google Test. Test files follow `*_unittest.cc` or `*_test.cc` naming convention.

```bash
cd build
ctest --output-on-failure
```

## Architecture

```
base/
├── allocator/          # Memory allocation (PartitionAlloc)
├── containers/         # STL-like containers (flat_map, flat_set, small_map, circular_deque)
├── debug/              # Debugging utilities, stack traces
├── files/              # Cross-platform file I/O
├── i18n/               # Internationalization (ICU wrapper)
├── json/               # JSON parsing/serialization
├── memory/             # Reference counting, weak pointers, shared memory
├── message_loop/       # Event loops, message pumps
├── metrics/            # Histograms, field trials
├── numerics/           # Safe arithmetic (CheckedNumeric, ClampedNumeric)
├── strings/            # UTF conversions, string utilities
├── synchronization/    # Locks, waitable events, atomics
├── task_scheduler/     # Async task execution
├── test/               # Test utilities library
├── threading/          # Thread management, TLS
├── time/               # Clock abstractions
├── trace_event/        # Performance tracing
└── win/                # Windows-specific utilities
```

## Key Patterns

### Callbacks and Binding
```cpp
base::OnceCallback<int(int)> cb = base::BindOnce(&Function, arg1);
std::move(cb).Run(arg2);  // OnceCallback can only run once

base::RepeatingCallback<void()> repeating = base::BindRepeating(&Class::Method, weak_ptr);
repeating.Run();  // Can be called multiple times
```

### Memory Management
- `scoped_refptr<T>` for reference-counted objects
- `WeakPtr<T>` for safe weak references
- Use `base::RefCounted<T>` or `base::RefCountedThreadSafe<T>` as base classes

### Container Selection
- **Small collections:** `base::flat_map`, `base::flat_set` (sorted vector, O(n) insert)
- **Overflow pattern:** `base::small_map` (inline buffer + map fallback)
- **Deques:** Always use `base::circular_deque` over `std::deque`

### Platform-Specific Code
- Guards: `#if defined(OS_WIN)`, `#if defined(OS_POSIX)`, `#if defined(OS_LINUX)`
- File suffixes: `*_win.cc`, `*_posix.cc`, `*_linux.cc`

### Safe Numerics
- `checked_cast<T>()` - Crash on overflow
- `saturated_cast<T>()` - Clamp to bounds
- `CheckAdd()`, `CheckMul()` etc. - Arithmetic with overflow detection
- `ClampAdd()`, `ClampMul()` etc. - Saturating arithmetic

### Assertions
- `CHECK()` / `DCHECK()` - Runtime assertions (DCHECK only in debug)
- `NOTREACHED()` - Code that should never execute

## Code Style

Uses Chromium C++ style (`.clang-format` configured). STL-like containers use `snake_case`, other classes use `CamelCase`. Private members use `member_` suffix.

## Compile Definitions

**Windows:** `OS_WIN`, `COMPILER_MSVC`, `WCHAR_T_IS_UTF16`, `NOMINMAX`
**Linux:** `OS_POSIX`, `OS_LINUX`, `WCHAR_T_IS_UTF32`
**Architecture:** `ARCH_CPU_X86`, `ARCH_CPU_X86_64`, `ARCH_CPU_64_BITS`/`ARCH_CPU_32_BITS`

## Workflow

- Don't commit after each change. Batch related changes into logical commits.
