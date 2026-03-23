#pragma once 
#include <string> 
#include <vector> 

class TodoManager {
public:
    void addTask(const std::string &task);
    bool removeTask(size_t index);
    bool removeTask(const std::string &task);
    bool markDone(size_t index);
    bool markUndone(size_t index);
    void clearTasks();
    void listTasks() const;

private:
    struct Task {
        std::string text;
        bool done = false;
    };

    std::vector<Task> tasks;
};

