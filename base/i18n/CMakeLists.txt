ADD_SUBDIRECTORY("${deps}/icu" "icu-build")

SET(base_i18n_sources
	"base_i18n_export.h"
	"base_i18n_switches.cc"
	"base_i18n_switches.h"
	"bidi_line_iterator.cc"
	"bidi_line_iterator.h"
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
	"number_formatting.cc"
	"number_formatting.h"
	"rtl.cc"
	"rtl.h"
	"string_compare.cc"
	"string_compare.h"
	"string_search.cc"
	"string_search.h")

ADD_LIBRARY(base_i18n ${base_i18n_sources})

TARGET_COMPILE_DEFINITIONS(base_i18n PRIVATE -DBASE_I18N_IMPLEMENTATION)

TARGET_LINK_LIBRARIES(base_i18n base icu)
