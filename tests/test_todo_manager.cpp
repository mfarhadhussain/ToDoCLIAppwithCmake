#include <todo/todo_manager.h>
#include <cassert>
#include <iostream>

int main() {
    TodoManager m;
    m.listTasks(); // should not crash on empty

    m.addTask("Task 1");
    m.addTask("Task 2");

    assert(m.removeTask(0) == true);
    assert(m.removeTask(10) == false);

    m.addTask("Task 3");
    m.clearTasks();

    std::cout << "All tests passed\n";
    return 0;
}
