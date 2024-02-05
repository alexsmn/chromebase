#pragma once

#include "build/os_buildflags.h"

#define BUILDFLAG_INTERNAL_ENABLE_LOG_ERROR_NOT_REACHED() !defined(NDEBUG)
