add_executable(todo_app main.cpp)

target_compile_features(todo_app PRIVATE cxx_std_17)

target_link_libraries(todo_app
    PRIVATE
        todo_lib
)
