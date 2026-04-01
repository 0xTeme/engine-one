# Engine One

A modern 3D rendering engine built with C++ and OpenGL.

<video src="docs/demo.mp4" autoplay loop muted playsinline></video>

## Features

- **OpenGL 4.1 Core Profile** — Modern rendering pipeline with VAO/VBO support
- **Shader System** — Complete shader compilation, linking, and uniform management
- **GLM Math Library** — Full matrix transforms (model, view, projection)
- **GLFW Window Management** — Cross-platform window and input handling
- **File Manager** — Runtime shader loading from filesystem
- **CMake + Conan** — Reproducible dependency management

## Architecture

```
src/
├── main.cpp              # Entry point, render loop, triangle setup
├── shader/
│   ├── shader.h          # Shader class declaration
│   └── shader.cpp        # Shader compilation, linking, uniform setters
├── file_manager/
│   ├── file_manager.h    # FileManager class declaration
│   └── file_manager.cpp  # Runtime file reading
└── shaders/
    ├── simple.vs         # Vertex shader
    └── simple.fs         # Fragment shader
```

### Core Components

| Component | Purpose |
|-----------|---------|
| `Shader` | Compiles vertex/fragment shaders, manages uniforms (bool, int, float, vec2-4, mat2-4) |
| `FileManager` | Static utility for reading shader source files at runtime |
| `main.cpp` | Window creation, OpenGL init, VAO/VBO setup, render loop |

### Rendering Pipeline

```
Application → Vertex Shader → Rasterization → Fragment Shader → Framebuffer
```

Current demo renders a colored triangle with:
- Time-based color animation (oscillating RGB)
- Z-axis rotation via model matrix
- Perspective projection with 90° FOV
- Camera at (0, 0, 2) looking toward origin

## Installation

### Prerequisites

- **C++ Compiler** — GCC, Clang, or MSVC (C++17 or later)
- **CMake** — Version 3.24 or higher
- **Conan** — For dependency management

### Dependencies

| Dependency | Version | Purpose |
|------------|---------|---------|
| GLFW | 3.4 | Window and input handling |
| GLEW | 2.2.0 | OpenGL extension loader |
| GLM | cci.20230113 | Vector/matrix mathematics |

### Build Steps

```bash
# 1. Install dependencies via Conan
conan install . --build=missing

# 2. Configure with CMake
cmake -B build -DCMAKE_TOOLCHAIN_FILE=build/Release/generators/conan_toolchain.cmake

# 3. Build
cmake --build build

# 4. Run
./build/engineone
```

### Manual Dependency Installation (Alternative)

If you prefer system packages:

```bash
# Ubuntu/Debian
sudo apt install libglfw3-dev libglew-dev libglm-dev cmake

# macOS (Homebrew)
brew install glfw glew glm cmake

# Build without Conan toolchain
cmake -B build
cmake --build build
```

## Project Structure

```
engine-one/
├── CMakeLists.txt          # Build configuration
├── CMakeUserPresets.json   # User CMake presets
├── conanfile.txt           # Dependency specifications
├── clang-format            # Code formatting rules
├── build.sh               # Quick build script
└── src/                    # Source code
```

## Build Presets

```bash
# List available presets
cmake --list-presets

# Configure with a preset
cmake --preset debug

# Build
cmake --build build/debug
```

## License

This project is for educational purposes. See individual source files for authorship.

## Acknowledgments

- [GLFW](https://www.glfw.org/) — Window management
- [GLEW](http://glew.sourceforge.net/) — OpenGL extension loading
- [GLM](https://glm.g-truc.net/) — Mathematics library
