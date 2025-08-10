#include <iostream>
#include <memory>

int main() {
    // Allocate memory safely using a smart pointer
    auto ptr = std::make_unique<int>(42);
    
    std::cout << "Dereferencing pointer..." << std::endl;
    std::cout << *ptr << std::endl;  // Now safe; ptr points to valid memory

    return 0;
}