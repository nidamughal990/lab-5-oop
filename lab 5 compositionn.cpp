#include <iostream>

// Display class responsible for showing results
class Display {
private:
    double lastResult;

public:
    Display() : lastResult(0) {}

    void showResult(double result) {
        std::cout << "Result: " << result << std::endl;
        lastResult = result;
    }

    double getLastResult() const {
        return lastResult;
    }
};


class Calculator {
private:
    Display display;

public:
    void add(double a, double b) {
        double result = a + b;
        display.showResult(result);
    }

    void multiply(double a, double b) {
        double result = a * b;
        display.showResult(result);
    }

    double getLastResult() const {
        return display.getLastResult();
    }
};

int main() {
    Calculator calc;
    calc.add(5, 3);  // Output: Result: 8
    calc.multiply(4, 2);  // Output: Result: 8
    std::cout << "Last result: " << calc.getLastResult() << std::endl;  // Output: Last result: 8
    return 0;
}