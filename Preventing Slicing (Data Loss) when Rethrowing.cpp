//
// Created by PravinMore on 06/01/2026.
//

#include <iostream>

void func() {
    try {
        throw std::invalid_argument {
            "Useful Error Message"
          };
    } catch (std::exception& e) {
        std::cout << "First Catch: "
                  << e.what();
        throw e;
    }
}

int main() {
    try {
        func();
    } catch (std::exception& e) {
        std::cout << "\nSecond Catch: "
                  << e.what();
    }
}