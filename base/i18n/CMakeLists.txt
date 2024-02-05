set(base_i18n_sources
	"base_i18n_export.h"
	"base_i18n_switches.cc"
	"base_i18n_switches.h"
	"break_iterator.cc"
	"break_iterator.h"
	"case_conversion.cc"
	"case_conversion.h"
	"char_iterator.cc"
	"char_iterator.h"
	"file_util_icu.cc"
	"file_util_icu.h"
	"i18n_constants.cc"
	"i18n_constants.h"
	"icu_string_conversions.cc"
	"icu_string_conversions.h"
	"icu_util.cc"
	"icu_util.h"
	"message_formatter.cc"
	"message_formatter.h"
	"number_formatting.h"
	"number_formatting.cc"
	"number_formatting.h"
	"rtl.cc"
	"rtl.h"
	"string_compare.cc"
	"string_compare.h"
	"string_search.cc"
	"string_search.h"
)

add_library(base_i18n ${base_i18n_sources})

target_compile_definitions(base_i18n PRIVATE
  DBASE_I18N_IMPLEMENTATION
)

if(WIN32)
  target_compile_definitions(base_i18n PRIVATE
    NOMINMAX
    UNICODE
    WIN32_LEAN_AND_MEAN
  )
endif()

if(BUILD_SHARED_LIBS)
  target_compile_definitions(base_i18n PUBLIC -DCOMPONENT_BUILD)
endif()

target_link_libraries(base_i18n PUBLIC base)

find_package(ICU REQUIRED COMPONENTS i18n)
target_link_libraries(base_i18n PRIVATE ICU::i18n)
