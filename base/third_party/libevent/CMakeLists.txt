set(SOURCES
  "buffer.c"
  "evbuffer.c"
  "evdns.c"
  "event.c"
  "event_tagging.c"
  "evrpc.c"
  "evutil.c"
  "http.c"
  "log.c"
  "poll.c"
  "select.c"
  "signal.c"
  "strlcpy.c"
)

if(NOT WIN32)
  list(APPEND SOURCES "epoll.c")
endif()

add_library(libevent STATIC ${SOURCES})

target_include_directories(libevent PUBLIC "../../..")

target_compile_definitions(libevent PUBLIC -DHAVE_CONFIG_H)

if(NOT WIN32)
  target_include_directories(libevent PRIVATE linux)
  list(APPEND SOURCES "epoll.c")
endif()
