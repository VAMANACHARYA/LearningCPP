#include <iostream>

class ComplexNumber
{
    int real;
    int imaginary;
    public:
    ComplexNumber(int r = 0, int i = 0) : real(r), imaginary(i) {};
    ComplexNumber add(const ComplexNumber &inputComplexNumner){
        ComplexNumber temp;
        temp.real = this->real + inputComplexNumner.real;
        temp.imaginary = this->imaginary + inputComplexNumner.imaginary;
        return temp;
    }
    ComplexNumber operator+(const ComplexNumber &inputComplexNumner){
        ComplexNumber temp;
        temp.real = this->real + inputComplexNumner.real;
        temp.imaginary = this->imaginary + inputComplexNumner.imaginary;
        return temp;
    }
    friend ComplexNumber operator-(const ComplexNumber &c1, const ComplexNumber &c2);
    friend std::ostream &operator<<(std::ostream &out, const ComplexNumber &c);
};

ComplexNumber operator-(const ComplexNumber &c1, const ComplexNumber &c2){
    ComplexNumber temp;
    temp.real = c1.real - c2.real;
    temp.imaginary = c1.imaginary - c2.imaginary;
    return temp;
}

std::ostream &operator<<(std::ostream &out, const ComplexNumber &c){
    out << c.real << " + " << c.imaginary << "i";
    return out;
}

void learnOperatorOverloadingConcept()
{
    std::cout << "Learning operator overloading concept" << std::endl;
    ComplexNumber c1(3, 4);
    ComplexNumber c2(5, 6);
    ComplexNumber c3 = c1.add(c2);
    ComplexNumber c4 = c1 + c2; // Using operator overloading
    ComplexNumber c5 = c1 - c2; // Using friend function for operator overloading
    std::cout << "c3: " << c3 << std::endl;
    std::cout << "c4: " << c4 << std::endl;
    std::cout << "c5: " << c5 << std::endl;
}