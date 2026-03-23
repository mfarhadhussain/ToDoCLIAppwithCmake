add_library(todo_lib STATIC todo_manager.cpp)

target_compile_features(todo_lib PUBLIC cxx_std_17)

target_compile_options(todo_lib
    PRIVATE
        -Wall
        -Wextra
        -Wpedantic
)

# Link to the INTERFACE target from include directory
target_link_libraries(todo_lib
    PUBLIC
        todo_headers
)
