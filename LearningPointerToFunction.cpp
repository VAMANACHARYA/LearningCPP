#include <iostream>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

void learningPointerToFunctionConcept() {
    std::cout << "Learn about pointer to a function" << std::endl;

    int (*pMinorMax)(int, int) = min;
    std::cout << "Minimum of 10 and 20 is: " << pMinorMax(10, 20) << std::endl;

    pMinorMax = max;
    std::cout << "Maximum of 10 and 20 is: " << pMinorMax(10, 20) << std::endl;
}
