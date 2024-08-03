add_library(base_test STATIC)

target_sources(base_test PRIVATE
  "simple_test_clock.cc"
  "simple_test_clock.h"
  "scoped_mock_clock_override.cc"
  "scoped_mock_clock_override.h"
  "scoped_path_override.cc"
  "scoped_path_override.h"
  "test_pending_task.cc"
  "test_pending_task.h"
  "test_simple_task_runner.cc"
  "test_simple_task_runner.h"
)

target_link_libraries(base_test PUBLIC base)
add_library(ChromiumBase::test ALIAS base_test)