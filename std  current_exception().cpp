//
// Created by PravinMore on 06/01/2026.
//

#include <stdexcept>
#include <iostream>

void HandleException(std::exception_ptr e) {
    if (e) {
        std::cout << "We have an exception\n";
    } else {
        std::cout << "There is no exception\n";
    }
}

int main() {
    try {
        throw std::runtime_error{"Error"};
    } catch(...) {
        HandleException(std::current_exception());
    }

    // std::current_exception() returns null here
    HandleException(std::current_exception());
}