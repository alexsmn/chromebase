#pragma once

#include "build/os_buildflags.h"

#define BUILDFLAG_INTERNAL_PA_DCHECK_IS_ON() !defined(NDEBUG)

#define BUILDFLAG_INTERNAL_PA_DCHECK_IS_CONFIGURABLE() !defined(NDEBUG)

#define BUILDFLAG_INTERNAL_PA_CAN_UNWIND_WITH_FRAME_POINTERS() 0

#define BUILDFLAG_INTERNAL_USE_PARTITION_ALLOC_AS_MALLOC() !defined(NDEBUG)

// Auto-detect pointer size based on architecture.
#if defined(__LP64__) || defined(_WIN64) || defined(__x86_64__) || defined(__aarch64__)
#define BUILDFLAG_INTERNAL_HAS_64_BIT_POINTERS() 1
#else
#define BUILDFLAG_INTERNAL_HAS_64_BIT_POINTERS() 0
#endif

#define BUILDFLAG_INTERNAL_ENABLE_POINTER_COMPRESSION() 0
