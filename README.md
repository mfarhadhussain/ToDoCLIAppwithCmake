# Todo App

A simple CLI todo list manager written in C++17, demonstrating modern CMake project structure and build practices.

## Features

- Add, remove, and mark tasks as done/undone
- Persistent task storage with save/load
- Interactive command-line interface
- Unit tests with CTest

## Building

Requires CMake 3.15+ and a C++17 compiler.

```bash
mkdir build && cd build
cmake ..
cmake --build .
```

## Usage

Run the app:

```bash
./app/todo_app
```

Commands:
- `add <task>` - Add a new task
- `list` - Show all tasks with status
- `remove <n>|<task>` - Remove by index or exact name
- `done <n>` - Mark task as done
- `undone <n>` - Mark task as not done
- `clear` - Remove all tasks
- `addmode` - Batch add tasks
- `help` - Show commands
- `quit` - Exit

Example:
```
> add Buy groceries
Added: Buy groceries
> list
1. [ ] Buy groceries
> done 1
Task 1 marked done
> list
1. [x] Buy groceries
> quit
```

## Project Structure

```
├── CMakeLists.txt          # Root build configuration
├── include/                # Public headers (API)
│   ├── CMakeLists.txt
│   └── todo/todo_manager.h
├── src/                    # Library implementation
│   ├── CMakeLists.txt
│   └── todo_manager.cpp
├── app/                    # Executable
│   ├── CMakeLists.txt
│   └── main.cpp
└── tests/                  # Unit tests
    ├── CMakeLists.txt
    └── test_todo_manager.cpp
```

## CMake Management

This project uses hierarchical CMake for modular, scalable C++ development:

- **Root `CMakeLists.txt`**: Defines project metadata, global settings (C++17, extensions off), and delegates to subdirectories.
- **Interface targets** (`include/`): `todo_headers` provides include paths without compilation.
- **Library target** (`src/`): `todo_lib` builds implementation, links `PUBLIC` to headers for transitive includes.
- **Executable target** (`app/`): `todo_app` links `PRIVATE` to `todo_lib`, inheriting dependencies automatically.
- **Test target** (`tests/`): `todo_tests` links to `todo_lib`, runs via `ctest`.

Benefits:
- Clean separation: API in `include/`, code in `src/`, app in `app/`.
- Dependency propagation: CMake handles includes and linking without manual paths.
- Scalable: Add new modules (e.g., `gui/`) by extending subdirectories.
- Cross-platform: Works on Linux, macOS, Windows with same CMake files.

Run tests: `ctest --output-on-failure` after build.

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.