#!/usr/bin/env bash
set -e
echo "This script installs minimal dependencies for Ubuntu/Debian (requires sudo)."
sudo apt update
sudo apt install -y build-essential cmake pkg-config git python3 python3-pip
# Optional: OpenCV for recognizer
echo "Installing OpenCV (optional) - may take time"
sudo apt install -y libopencv-dev
echo "You can build the project now:
mkdir -p build && cd build
cmake ..
cmake --build . -- -j
./apps/slidegen --sample
./apps/recog_tool --sample
"
echo "Notes for macOS: install cmake and OpenCV via Homebrew: brew install cmake opencv@4"
echo "Notes for Windows: use Visual Studio and vcpkg to install dependencies."
