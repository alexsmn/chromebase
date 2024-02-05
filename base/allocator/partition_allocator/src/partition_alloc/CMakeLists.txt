add_library(partition_alloc)

target_sources(partition_alloc PRIVATE
  "address_space_randomization.cc"
  "address_space_randomization.h"
  "allocation_guard.cc"
  "allocation_guard.h"
  "oom.cc"
  "oom.h"
  "oom_callback.cc"
  "oom_callback.h"
  "page_allocator.cc"
  "page_allocator.h"
  "page_allocator_constants.h"
  "page_allocator_internal.h"
  "partition_alloc_base/check.cc"
  "partition_alloc_base/check.h"
  "partition_alloc_base/cpu.cc"
  "partition_alloc_base/cpu.h"
  "partition_alloc_base/debug/alias.cc"
  "partition_alloc_base/debug/alias.h"
  "partition_alloc_base/debug/stack_trace.cc"
  "partition_alloc_base/debug/stack_trace.h"
  "partition_alloc_base/log_message.cc"
  "partition_alloc_base/log_message.h"
  "partition_alloc_base/logging.cc"
  "partition_alloc_base/logging.h"
  "partition_alloc_base/process/process_handle.h"
  "partition_alloc_base/rand_util.cc"
  "partition_alloc_base/rand_util.h"
  "partition_alloc_base/scoped_clear_last_error.h"
  "partition_alloc_base/strings/safe_sprintf.cc"
  "partition_alloc_base/strings/safe_sprintf.h"
  "partition_alloc_base/strings/cstring_builder.cc"
  "partition_alloc_base/strings/cstring_builder.h"
  "partition_alloc_base/strings/string_util.cc"
  "partition_alloc_base/strings/string_util.h"
  "partition_alloc_base/threading/platform_thread.cc"
  "partition_alloc_base/threading/platform_thread.h"
  "partition_alloc_base/time/time.cc"
  "partition_alloc_base/time/time.h"
  "random.cc"
  "random.h"
  "spinning_mutex.cc"
  "spinning_mutex.h"
)

if(WIN32)
  target_sources(partition_alloc PRIVATE
    "page_allocator_internals_win.h"
    "partition_alloc_base/debug/stack_trace_win.cc"
    "partition_alloc_base/process/process_handle_win.cc"
    "partition_alloc_base/scoped_clear_last_error_win.cc"
    "partition_alloc_base/threading/platform_thread_ref.h"
    "partition_alloc_base/threading/platform_thread_win.cc"
    "partition_alloc_base/time/time_win.cc"
    "partition_alloc_base/rand_util_win.cc"
  )
endif()

target_include_directories(partition_alloc PUBLIC
  ".."
)

target_compile_features(partition_alloc PUBLIC cxx_std_20)

target_compile_definitions(partition_alloc PRIVATE
  NOMINMAX
  WIN32_LEAN_AND_MEAN
)
