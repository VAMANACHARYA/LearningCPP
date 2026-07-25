#include <iostream>
#include <string>

class Student {
public:
    Student(std::string name, int age) : name(name), age(age) {}

    void displayInfo() const {
        std::cout << "Student Name: " << name << std::endl;
        std::cout << "Student Age: " << age << std::endl;
    }

private:
    std::string name;
    int age;
};

class Rectangle {
private:
    double rectWidth;
    double rectHeight;

public:
    Rectangle(double width = 0, double height = 0) : rectWidth(width), rectHeight(height) {}

    Rectangle(const Rectangle &inputRectangle) : rectWidth(inputRectangle.rectWidth), rectHeight(inputRectangle.rectHeight) {}

    void displayInfo() const {
        std::cout << "Rectangle width: " << rectWidth << std::endl;
        std::cout << "Rectangle height: " << rectHeight << std::endl;
    }
};

void learningConstructorConcept() {
    std::cout << "Learn about class" << std::endl;

    Student student("Alice", 21);
    student.displayInfo();

    Rectangle rect1(5.0, 10.0);
    Rectangle rect2(rect1); // Using copy constructor

    rect1.displayInfo();
    rect2.displayInfo();
}
