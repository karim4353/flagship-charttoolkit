add_executable(slidegen src/main.cpp)
target_link_libraries(slidegen PRIVATE layout_engine chart_renderer)
target_compile_features(slidegen PUBLIC cxx_std_17)
install(TARGETS slidegen RUNTIME DESTINATION bin)
