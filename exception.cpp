#include <iostream>
#include <string>

int main() {
    std::cout << "Enter your name: ";
    std::string name;
    std::getline(std::cin, name);  // Safer input handling with automatic memory management

    std::string greeting = "Hello " + name;  // Safe concatenation using std::string
    std::cout << greeting << '\n';

    return 0;
}