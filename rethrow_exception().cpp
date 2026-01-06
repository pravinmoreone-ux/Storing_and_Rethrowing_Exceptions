//
// Created by PravinMore on 06/01/2026.
//

#include <iostream>
#include <stdexcept>

class SomeCustomError {};

void HandleException(std::exception_ptr e) {
    if (e) {
        try {
            std::rethrow_exception(e);
        } catch (std::runtime_error& e) {
            std::cout << "Handled std::runtime_error";
        } catch (SomeCustomError& e) {
            std::cout << "Handled SomeCustomError";
        } catch (...) {
            std::cout << "Handled everything else";
        }
    }
}

int main() {
    try {
        throw std::runtime_error{"Error"};
    } catch (...) {
        HandleException(std::current_exception());
    }
}