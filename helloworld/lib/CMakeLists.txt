message(STATUS "building libs...")

add_subdirectory(lib_test)
add_subdirectory(lib_test_test)

add_library(lib INTERFACE)

target_link_libraries(lib INTERFACE
  lib_test
  lib_test_test
)

message(STATUS "building libs completed!")
