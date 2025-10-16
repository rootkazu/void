#ifndef VOID_H
#define VOID_H

#include <iostream>
#include <string>
#include <vector>

namespace Void {
    class VoidClass {
    public:
        VoidClass();
        ~VoidClass();
        
        void printMessage(const std::string& message);
        std::vector<int> getNumbers();
    };
}

#endif // VOID_H
