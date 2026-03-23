add_executable(todo_tests test_todo_manager.cpp)

target_link_libraries(todo_tests
    PRIVATE
        todo_lib
)

target_compile_features(todo_tests PRIVATE cxx_std_17)

add_test(NAME TodoManagerTests COMMAND todo_tests)
