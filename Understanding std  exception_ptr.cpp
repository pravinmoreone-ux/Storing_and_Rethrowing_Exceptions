//
// Created by PravinMore on 06/01/2026.
//

#include <iostream>
#include <stdexcept>

void HandleEception(std::runtime_error& e) {
    std::cout << "Handled std :: runtime error";
}

int main() {
    try {
        throw std::logic_error {"error "};
    } catch (std::runtime_error& e) {
        HandleEception(e);    }
}

/*
 *
*However, this technique naturally requires us to know the specific type of exception we're working with. That is not always viable, and this is where std::exception_ptr type comes into play.

The std::exception_ptr is a standard type that can hold a pointer to any type of object that was thrown. It's essentially used as a vehicle to store and transfer exceptions between different parts of a program. It can be thought of as a safe way to handle exceptions outside of the usual try-catch blocks.

The std::excepion_ptr type can be null - that is, not pointing at any exception. We can check if it is null by coercing it to a boolean, in the usual way.

*/