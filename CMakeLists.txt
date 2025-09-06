cmake_minimum_required(VERSION 3.10)
project(FlagshipChartToolkit VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

# Options
option(ENABLE_OPENCV "Enable OpenCV recognizer (if found)" ON)

# find OpenCV optional
if(ENABLE_OPENCV)
  find_package(OpenCV QUIET)
  if(OpenCV_FOUND)
    message(STATUS "Found OpenCV ${OpenCV_VERSION}")
    add_compile_definitions(HAVE_OPENCV)
    include_directories(${OpenCV_INCLUDE_DIRS})
  else()
    message(STATUS "OpenCV not found; building recognizer in simulation mode")
  endif()
endif()

add_subdirectory(libs/layout_engine)
add_subdirectory(libs/chart_renderer)
add_subdirectory(libs/cv_recognizer)
add_subdirectory(apps/slidegen)
add_subdirectory(apps/recog_tool)
add_subdirectory(tests)
