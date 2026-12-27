# add_subdirectory(lib_test)

add_library(lib INTERFACE)

target_link_libraries(lib INTERFACE
#     lib_test
)
