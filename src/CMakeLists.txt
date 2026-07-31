add_library(tdd_example STATIC example.cpp c_example.c)

target_include_directories(tdd_example PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
