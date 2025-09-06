# Flagship-ChartToolkit

A lightweight toolkit for:
- **Flagship**: Automatic Slide Layout & Chart Generator (CLI + minimal GUI)
- **Chart Recognition & Repair Tool**: CLI-based tool for chart analysis and repair

This repository provides minimal, runnable scaffolding for both tools. Simulation modes are included for testing without external dependencies. Designed to be built and run on a fresh Ubuntu system after setup.

## Features
- Generate professional slide layouts with charts automatically
- Recognize and repair charts from images or data inputs
- Minimal dependencies for easy setup
- Simulation modes for development and testing
- Outputs saved to `examples/outputs/` and `docs/samples/`

## Prerequisites
- Ubuntu (or compatible Linux distribution)
- Bash shell
- Standard build tools (`gcc`, `make`, etc.)
- Optional: Python 3.8+ for additional scripting support

## Setup
1. Clone the repository:
   ```bash
   git clone https://github.com/karim4353/flagship-charttoolkit.git
   cd flagship-charttoolkit
   ```
2. Run the setup script to configure the development environment:
   ```bash
   ./scripts/setup_dev_env.sh
   ```
   This installs dependencies and prepares the build environment.

3. Build the toolkit:
   ```bash
   make
   ```

## Usage
Run the tools from the `build/apps/` directory after building.

### Flagship Slide Generator
Generate a sample slide layout:
```bash
./build/apps/slidegen --sample
```
Output: Slide layout saved to `examples/outputs/slidegen_sample/`.

### Chart Recognition & Repair Tool
Analyze and repair a sample chart:
```bash
./build/apps/recog_tool --sample
```
Output: Repaired chart data/image saved to `examples/outputs/recog_tool_sample/`.

See `docs/` for additional usage details, architecture, and sample outputs.

## Directory Structure
- `scripts/`: Setup and utility scripts
- `build/`: Compiled binaries (`slidegen`, `recog_tool`)
- `examples/outputs/`: Generated outputs from tools
- `docs/`: Documentation, architecture, and sample images
- `src/`: Source code for both tools

## License
This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.

## Contributing
Contributions are welcome! Please submit issues or pull requests via GitHub.
