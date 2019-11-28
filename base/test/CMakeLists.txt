set(SOURCES
  "scoped_mock_clock_override.cc"
  "scoped_mock_clock_override.h"
  "test_pending_task.cc"
  "test_pending_task.h"
  "test_simple_task_runner.cc"
  "test_simple_task_runner.h"
)

add_library(base_test STATIC ${SOURCES})

target_link_libraries(base_test PUBLIC base)