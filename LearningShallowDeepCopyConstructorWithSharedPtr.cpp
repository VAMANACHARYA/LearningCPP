#include <iostream>
#include <memory>

class SharedPtr_Shallow
{
public:
    int shallowValue;
    std::shared_ptr<int[]> intArrayShallow;

    SharedPtr_Shallow(int value)
    {
        this->shallowValue = value;
        this->intArrayShallow = std::shared_ptr<int[]>(new int[value]);
        for (int i = 0; i < value; i++) {
            this->intArrayShallow[i] = 0;
        }
    }

    // Shallow copy constructor
    SharedPtr_Shallow(const SharedPtr_Shallow &other)
    {
        std::cout<<"Address of original object: "<<&other<<std::endl;
        std::cout<<"Address of original value: "<<other.shallowValue<<std::endl;
        std::cout<<"Address of original array: "<<other.intArrayShallow<<std::endl;

        this->shallowValue = other.shallowValue;
        this->intArrayShallow = other.intArrayShallow; // Shared ownership (shallow copy)
        std::cout<<"Address of copied object: "<<this<<std::endl;
        std::cout<<"Address of copied value: "<<this->shallowValue<<std::endl;
        std::cout<<"Address of copied array: "<<this->intArrayShallow.get()<<std::endl;
    }
};

// Deep Copy Example
class SharedPtr_Deep
{
public:
    int intDeepValue;
    std::shared_ptr<int[]> intArray;

    SharedPtr_Deep(int value)
    {
        this->intDeepValue = value;
        this->intArray = std::shared_ptr<int[]>(new int[value]);
        for(int i = 0; i < value; i++)
        {
            this->intArray[i] = i;
        }
    }

    // Deep copy constructor
    SharedPtr_Deep(const SharedPtr_Deep &other)
    {
        std::cout<<"Address of original object: "<<&other<<std::endl;
        std::cout<<"Address of original value: "<<other.intDeepValue<<std::endl;
        std::cout<<"Address of original array: "<<other.intArray<<std::endl;

        this->intDeepValue = other.intDeepValue;
        this->intArray = std::shared_ptr<int[]>(new int[other.intDeepValue]); // Creating a new allocation (deep copy)
        for (int i = 0; i < other.intDeepValue; i++)
        {
            this->intArray[i] = other.intArray[i];
        }
        std::cout<<"Address of copied object: "<<this<<std::endl;
        std::cout<<"Address of copied value: "<<this->intDeepValue<<std::endl;
        std::cout<<"Address of copied array: "<<this->intArray.get()<<std::endl;
    }
};

void learningShallowDeepCopyConstructorConceptWithSharedPtr()
{
    std::cout << "Learn about shallow and deep copy constructor" << std::endl;

    // Shallow Copy Example
    SharedPtr_Shallow obj1_shallow(5);
    SharedPtr_Shallow obj2_shallow = obj1_shallow; // Using shallow copy constructor

    SharedPtr_Deep obj1_deep(5);
    SharedPtr_Deep obj2_deep = obj1_deep; // Using deep copy constructor
}
