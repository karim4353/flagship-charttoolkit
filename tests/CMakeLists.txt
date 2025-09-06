add_executable(tests_runner test_layout.cpp)
target_link_libraries(tests_runner PRIVATE layout_engine)
target_compile_features(tests_runner PUBLIC cxx_std_17)
add_test(NAME unit_tests COMMAND tests_runner)
