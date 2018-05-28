add_library(dynamic_annotations STATIC 
  "../valgrind/valgrind.h"
  "dynamic_annotations.c"
  "dynamic_annotations.h"
)

target_include_directories(dynamic_annotations PUBLIC "../../..")
