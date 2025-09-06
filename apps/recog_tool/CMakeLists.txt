add_executable(recog_tool src/main.cpp)
target_link_libraries(recog_tool PRIVATE cv_recognizer)
target_compile_features(recog_tool PUBLIC cxx_std_17)
install(TARGETS recog_tool RUNTIME DESTINATION bin)
