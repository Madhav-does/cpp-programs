#include <iostream>
#include <conio.h> 

class Calculator {
private:
    double num1;
    double num2;

public:
   
    Calculator(double a, double b) {
        num1 = a;
        num2 = b;
    }

    double add() { 
        return num1 + num2; 
    }
    
    double subtract() { 
        return num1 - num2; 
    }
    
    double multiply() { 
        return num1 * num2; 
    }
    
    double divide() {
        if (num2 == 0) {
            std::cout << "Error: Division by zero! ";
            return 0;
        }
        return num1 / num2;
    }
};

int main() {
   
    system("cls"); 

    double n1, n2;

    std::cout << "Enter first number: ";
    std::cin >> n1;
    std::cout << "Enter second number: ";
    std::cin >> n2;

    
    Calculator calc(n1, n2);

    
    std::cout << "\n--- Results ---" << std::endl;
    std::cout << "Sum: " << calc.add() << std::endl;
    std::cout << "Difference: " << calc.subtract() << std::endl;
    std::cout << "Product: " << calc.multiply() << std::endl;
    std::cout << "Quotient: " << calc.divide() << std::endl;

   
    std::cout << "\nPress any key to exit...";
    getch(); 

    return 0;
}

