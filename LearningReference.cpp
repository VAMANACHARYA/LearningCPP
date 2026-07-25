#include <iostream>

void learningReferenceConcept() {
    std::cout << "Learn about reference" << std::endl;

    int x = 100;
    int &ref = x;

    std::cout << "Value of x: " << x << std::endl;
    std::cout << "Value of ref: " << ref << std::endl;
    std::cout << "Address of x: " << &x << std::endl;
    std::cout << "Address of ref: " << &ref << std::endl;

    ref = 200;
    std::cout << "Value of x after changing ref: " << x << std::endl;
    std::cout << "Value of ref after changing ref: " << ref << std::endl;

    x = 300;
    std::cout << "Value of x after changing x: " << x << std::endl;
    std::cout << "Value of ref after changing x: " << ref << std::endl;
}
