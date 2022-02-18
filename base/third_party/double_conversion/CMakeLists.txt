file(GLOB SOURCES
  "double-conversion/*.cc"
  "double-conversion/*.h"
)

add_library(double_conversion ${SOURCES})

# target_include_directories(double_conversion PUBLIC "double-conversion")
