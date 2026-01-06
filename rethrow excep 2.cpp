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
            std::rethrow_exception(e);
        }
    }
}

int main() {
    try {
        throw std::logic_error{"Error"};
    } catch (...) {
        try {
            HandleException(std::current_exception());
        } catch (...) {
            std::cout << "HandleException() couldn't"
              " handle that, so main caught it";
        }
    }
}