add_library(layout_engine STATIC
    src/engine.cpp
    src/solver.cpp
    src/labeler.cpp
)
target_include_directories(layout_engine PUBLIC include)
target_compile_features(layout_engine PUBLIC cxx_std_17)
