# Build Instructions (quick)

On Ubuntu (after running scripts/setup_dev_env.sh):
mkdir build && cd build
cmake ..
cmake --build . -- -j4
# Run sample apps
./apps/slidegen --sample
./apps/recog_tool --sample
