#include "void.h"

namespace Void {
    VoidClass::VoidClass() {
        // Constructor
    }
    
    VoidClass::~VoidClass() {
        // Destructor
    }
    
    void VoidClass::printMessage(const std::string& message) {
        std::cout << "Void: " << message << std::endl;
    }
    
    std::vector<int> VoidClass::getNumbers() {
        return {1, 2, 3, 4, 5};
    }
}
