#include <iostream>

class Shallow
{
public:
    int intShallowValue;
    int *intArrayShallow = nullptr;

    Shallow(int value)
    {
        this->intShallowValue = value;
        this->intArrayShallow = new int[value];
    }

    // Shallow copy constructor
    Shallow(const Shallow &other)
    {
        std::cout << "Address of original object: " << &other << std::endl;
        std::cout << "Address of original value: " << other.intShallowValue << std::endl;
        std::cout << "Address of original array: " << other.intArrayShallow << std::endl;

        this->intShallowValue = other.intShallowValue;
        this->intArrayShallow = other.intArrayShallow; // Copying the pointer (shallow copy)
        std::cout << "Address of copied object: " << this << std::endl;
        std::cout << "Address of copied value: " << this->intShallowValue << std::endl;
        std::cout << "Address of copied array: " << this->intArrayShallow << std::endl;
    }

    ~Shallow()
    {
        delete[] this->intArrayShallow;
    }
};

// Deep Copy Example
class Deep
{
public:
    int intDeepValue;
    int *intArray = nullptr;

    Deep(int value)
    {
        this->intDeepValue = value;
        this->intArray = new int[value];
        for (int i = 0; i < value; i++)
        {
            this->intArray[i] = i;
        }
    }

    // Deep copy constructor
    Deep(const Deep &other)
    {
        std::cout << "Address of original object: " << &other << std::endl;
        std::cout << "Address of original value: " << other.intDeepValue << std::endl;
        std::cout << "Address of original array: " << other.intArray << std::endl;

        this->intDeepValue = other.intDeepValue;
        this->intArray = new int[other.intDeepValue]; // Creating a new memory allocation (deep copy)
        for (int i = 0; i < other.intDeepValue; i++)
        {
            this->intArray[i] = other.intArray[i];
        }
        std::cout << "Address of copied object: " << this << std::endl;
        std::cout << "Address of copied value: " << this->intDeepValue << std::endl;
        std::cout << "Address of copied array: " << this->intArray << std::endl;
    }

    ~Deep()
    {
        delete[] this->intArray;
    }
};

void learningShallowDeepCopyConstructorWithoutSharedPtr()
{
    std::cout << "Learn about shallow and deep copy constructor" << std::endl;

    // Shallow Copy Example
    Shallow obj1_shallow(5);
    Shallow obj2_shallow = obj1_shallow; // Using shallow copy constructor

    Deep obj1_deep(5);
    Deep obj2_deep = obj1_deep; // Using deep copy constructor
}