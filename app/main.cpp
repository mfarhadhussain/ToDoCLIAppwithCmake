#include <todo/todo_manager.h>
#include <iostream>
#include <limits>
#include <string>

void print_help() {
    std::cout << "Commands:\n"
              << "  add <task>    - add a new todo item\n"
              << "  list          - show all tasks with status\n"
              << "  remove <n>    - remove task by 1-based index\n"
              << "  done <n>      - mark task as done\n"
              << "  undone <n>    - mark task as not done\n"
              << "  clear         - remove all tasks\n"
              << "  addmode       - keep adding tasks until blank\n"
              << "  help          - show this message\n"
              << "  quit          - exit app\n";
}

int main() {
    std::cout << "Todo App Starting...\n";
    TodoManager manager;

    // initial step for easier manual test
    manager.addTask("Learn CMake");
    manager.addTask("Practice C++");

    print_help();

    while (true) {
        std::cout << "\n> ";
        std::string cmd;
        if (!(std::cin >> cmd)) {
            break;
        }

        if (cmd == "add") {
            // Read remainder of line after "add"
            std::string text;
            std::getline(std::cin, text);
            if (!text.empty() && text.front() == ' ') {
                text.erase(0, 1);
            }
            if (text.empty()) {
                std::cout << "Enter new task: ";
                std::getline(std::cin, text);
            }

            if (text.empty()) {
                std::cout << "Task cannot be empty.\n";
            } else {
                manager.addTask(text);
                std::cout << "Added: " << text << "\n";
            }
        } else if (cmd == "addmode") {
            std::cout << "Entering add mode (empty line to finish)\n";
            while (true) {
                std::cout << "add> ";
                std::string item;
                std::getline(std::cin, item);
                if (item.empty()) {
                    break;
                }
                manager.addTask(item);
                std::cout << "Added: " << item << "\n";
            }
            std::cout << "Exited add mode.\n";
        } else if (cmd == "list") {
            manager.listTasks();
        } else if (cmd == "remove") {
            std::string token;
            if (! (std::cin >> token)) {
                std::cout << "Usage: remove <n> | <task>\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            } else {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                // try numeric first
                try {
                    size_t num = std::stoul(token);
                    if (manager.removeTask(num - 1)) {
                        std::cout << "Removed task " << num << "\n";
                    } else {
                        std::cout << "Invalid index\n";
                    }
                } catch (...) {
                    // try text match
                    if (manager.removeTask(token)) {
                        std::cout << "Removed task: " << token << "\n";
                    } else {
                        std::cout << "Task not found: " << token << "\n";
                    }
                }
            }
        } else if (cmd == "done") {
            size_t num;
            if (!(std::cin >> num)) {
                std::cout << "Usage: done <n>\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            } else if (manager.markDone(num - 1)) {
                std::cout << "Task " << num << " marked done\n";
            } else {
                std::cout << "Invalid index\n";
            }
        } else if (cmd == "undone") {
            size_t num;
            if (!(std::cin >> num)) {
                std::cout << "Usage: undone <n>\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            } else if (manager.markUndone(num - 1)) {
                std::cout << "Task " << num << " marked undone\n";
            } else {
                std::cout << "Invalid index\n";
            }
        } else if (cmd == "clear") {
            manager.clearTasks();
            std::cout << "All tasks cleared\n";
        } else if (cmd == "help") {
            print_help();
        } else if (cmd == "quit") {
            break;
        } else {
            std::cout << "Unknown command: " << cmd << " (type help)\n";
        }
    }

    return 0;
}


