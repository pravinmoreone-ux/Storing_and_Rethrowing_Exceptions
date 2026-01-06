cmake_minimum_required(VERSION 4.0)
project(Storing_and_Rethrowing_Exceptions)

set(CMAKE_CXX_STANDARD 20)

add_executable(Storing_and_Rethrowing_Exceptions main.cpp
        "Rethrowing Exceptions.cpp"
        "Preventing Slicing (Data Loss) when Rethrowing.cpp"
        "Preventing Slicing (Data Loss) when Rethrowing 2.cpp"
        "Understanding std  exception_ptr.cpp"
        "std  current_exception().cpp"
        "rethrow_exception().cpp"
        "rethrow excep 2.cpp")
