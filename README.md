# void

A simple C++ project demonstrating proper `#include` statement usage.

## Project Structure

- `void.h` - Header file with standard library includes and class declaration
- `void.cpp` - Implementation file demonstrating proper header inclusion
- `main.cpp` - Main application file showing how to include custom headers

## Header Include Best Practices

This project demonstrates:

1. **Include Guards**: Using `#ifndef`, `#define`, and `#endif` to prevent multiple inclusions
2. **System Headers**: Including standard library headers with angle brackets `<>`
3. **Local Headers**: Including project headers with quotes `""`
4. **Namespace Usage**: Organizing code within namespaces to avoid naming conflicts

## Building

```bash
g++ -std=c++11 -o void_app main.cpp void.cpp
./void_app
```

## Example Output

```
Void: Hello from Void!
Numbers: 1 2 3 4 5
```