#include "todo/todo_manager.h"
#include <algorithm>
#include <iostream>

void TodoManager::addTask(const std::string &task) {
    tasks.push_back({task, false});
}

bool TodoManager::removeTask(size_t index) {
    if (index >= tasks.size()) {
        return false;
    }
    tasks.erase(tasks.begin() + index);
    return true;
}

bool TodoManager::removeTask(const std::string &task) {
    auto it = std::find_if(tasks.begin(), tasks.end(), [&](auto &t) {
        return t.text == task;
    });
    if (it == tasks.end()) {
        return false;
    }
    tasks.erase(it);
    return true;
}

bool TodoManager::markDone(size_t index) {
    if (index >= tasks.size()) {
        return false;
    }
    tasks[index].done = true;
    return true;
}

bool TodoManager::markUndone(size_t index) {
    if (index >= tasks.size()) {
        return false;
    }
    tasks[index].done = false;
    return true;
}

void TodoManager::clearTasks() {
    tasks.clear();
}

void TodoManager::listTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks yet.\n";
        return;
    }

    for (size_t i = 0; i < tasks.size(); ++i) {
        const auto &task = tasks[i];
        std::cout << (i + 1) << ". [" << (task.done ? "x" : " ") << "] " << task.text << "\n";
    }
}


