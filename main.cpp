#include "void.h"

int main() {
    Void::VoidClass voidObj;
    voidObj.printMessage("Hello from Void!");
    
    auto numbers = voidObj.getNumbers();
    std::cout << "Numbers: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
