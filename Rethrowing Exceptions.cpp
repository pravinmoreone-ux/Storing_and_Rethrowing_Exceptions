//
// Created by PravinMore on 06/01/2026.
//

#include   <iostream>
#include <random>

using std::string;

class AuthenticationError : public std::exception{
    public:
      AuthenticationError(
          string Email, string Password):
            Email( Email ),Password (Password){};

    const char* what() const noexcept override {
        return "A user fail to log in ";
    }

    string Email;
    string Password;
};

void Auth(string Email, string Password) {
    throw AuthenticationError(Email, Password);
}

void Login(string Email, string Password) {
    try {
        Auth(Email, Password);
    }catch (AuthenticationError& e) {
        if (Password.empty()) {
            std::cout << "Handled by Login() ";
        }else {
            throw;
        }
    }
}


int main() {
    try {
        Login("test@example.com", "");
    } catch (std::exception& e) {
        std::cout << "Handled by main()";
    }
}