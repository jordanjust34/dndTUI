# DnD Character Builder TUI

A modern, interactive Text User Interface (TUI) for building D&D 5e characters, written in C++ using the [FTXUI](https://github.com/ArthurSonzogni/ftxui) library.

## Features

- **Real-time Stat Updates**: Adjust ability scores and see modifiers and proficiency bonuses update instantly.
- **Interactive Interface**: Easy navigation using keyboard (Tab/Arrows) and mouse.
- **Modern C++**: Built with C++17 standards for performance and type safety.
- **Lightweight & Portable**: Single binary execution with no complex system dependencies beyond a standard C++ compiler and CMake.

## Prerequisites

To build this project, you will need:
- **CMake** (v3.14 or higher)
- **C++ Compiler** (supporting C++17, e.g., GCC 9+, Clang 10+, or MSVC 2019+)
- **Git** (to fetch dependencies)

## Installation & Building

1. **Clone the repository**:
   ```bash
   git clone https://github.com/yourusername/dndTUI.git
   cd dndTUI
   ```

2. **Configure and Build**:
   ```bash
   mkdir build && cd build
   cmake ..
   make
   ```

3. **Run the Application**:
   ```bash
   ./dnd-tui
   ```

## Usage

- **Navigation**: Use `Tab` or `Shift+Tab` to move between input fields and buttons.
- **Interaction**:
    - **Text Fields**: Type directly into "Name", "Race", or "Class" fields.
    - **Buttons**: Use `Enter` or `Space` to click the `+` and `-` buttons for ability scores.
- **Exit**: Use `Ctrl+C` to quit the application.

## Project Structure

```text
.
├── CMakeLists.txt         # Build configuration & dependency management
├── include/
│   └── models/
│       └── character.hpp  # Character data model and logic headers
├── src/
│   ├── main.cpp           # TUI layout and UI logic
│   └── models/
│       └── character.cpp  # Implementation of character stat logic
└── README.md
```

## Contributing

1. Fork the project.
2. Create your feature branch (`git checkout -b feature/AmazingFeature`).
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`).
4. Push to the branch (`git push origin feature/AmazingFeature`).
5. Open a Pull Request.

## License

Distributed under the MIT License. See `LICENSE` for more information (if applicable).
