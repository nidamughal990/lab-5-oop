#include <iostream>
#include <string>
class Calculator {
public:
    double add(double a, double b) {
        return a + b;
    }

    double multiply(double a, double b) {
        return a * b;
    }
};

class Student {
private:
    std::string name;
    Calculator& calculator;

public:
    Student(std::string name, Calculator& calculator) : name(name), calculator(calculator) {}

    void performOperation(char operation, double a, double b) {
        if (operation == '+') {
            std::cout << name << " requests addition: " << a << " + " << b << " = " << calculator.add(a, b) << std::endl;
        } else if (operation == '*') {
            std::cout << name << " requests multiplication: " << a << " * " << b << " = " << calculator.multiply(a, b) << std::endl;
        } else {
            std::cout << "Invalid operation requested by " << name << std::endl;
        }
    }
};

int main() {
    Calculator sharedCalculator;

    Student student1("Alice", sharedCalculator);
    Student student2("Bob", sharedCalculator);
    student1.performOperation('+', 5, 3);
    student2.performOperation('*', 4, 6);
    student1.performOperation('*', 2, 8);
    student2.performOperation('+', 10, 2);

    return 0;
}