#include <iostream>
#include <limits>
#include <iomanip>

class SimpleCalculator {
private:
    double num1;
    double num2;
    char operation;

    void clearInputBuffer() {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    double getValidNumber(const std::string& prompt) {
        double number;
        while (true) {
            std::cout << prompt;
            if (std::cin >> number) {
                return number;
            } else {
                std::cout << "Invalid input! Please enter a valid number.\n";
                clearInputBuffer();
            }
        }
    }

    void displayResult(double result) const {
        std::cout << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "  Result: " << num1 << " " << operation << " " << num2 
                  << " = " << std::fixed << std::setprecision(2) << result << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "\n";
    }

    bool performCalculation() {
        std::cout << "\n";
        num1 = getValidNumber("Enter first number: ");
        num2 = getValidNumber("Enter second number: ");

        double result = 0.0;
        bool validOperation = true;

        switch (operation) {
            case '1':
            case '+':
                operation = '+';
                result = num1 + num2;
                break;
            
            case '2':
            case '-':
                operation = '-';
                result = num1 - num2;
                break;
            
            case '3':
            case '*':
            case 'x':
            case 'X':
                operation = '×';
                result = num1 * num2;
                break;
            
            case '4':
            case '/':
            case '÷':
                operation = '÷';
                if (num2 == 0.0) {
                    std::cout << "\n";
                    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
                    std::cout << "  Error: Division by zero is not allowed!\n";
                    std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
                    std::cout << "\n";
                    return false;
                }
                result = num1 / num2;
                break;
            
            default:
                validOperation = false;
                std::cout << "Invalid operation selected!\n";
                return false;
        }

        if (validOperation) {
            displayResult(result);
        }
        
        return true;
    }

    bool performAnotherOperation() {
        char choice;
        while (true) {
            std::cout << "Do you want to perform another calculation? (y/n): ";
            std::cin >> choice;
            clearInputBuffer();
            
            if (choice == 'y' || choice == 'Y') {
                return true;
            } else if (choice == 'n' || choice == 'N') {
                return false;
            } else {
                std::cout << "Invalid input! Please enter 'y' for yes or 'n' for no.\n";
            }
        }
    }

public:
    static void displayMenu() {
        std::cout << "\n";
        std::cout << "╔═══════════════════════════════════════╗\n";
        std::cout << "║      Simple Calculator - Menu        ║\n";
        std::cout << "╚═══════════════════════════════════════╝\n";
        std::cout << "\n";
        std::cout << "Select an operation:\n\n";
        std::cout << "  1. Addition       (+)\n";
        std::cout << "  2. Subtraction    (-)\n";
        std::cout << "  3. Multiplication (×)\n";
        std::cout << "  4. Division       (÷)\n";
        std::cout << "  5. Exit\n";
        std::cout << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "Enter your choice (1-5): ";
    }

    static int getMenuChoice() {
        int choice;
        while (true) {
            displayMenu();
            if (std::cin >> choice) {
                if (choice >= 1 && choice <= 5) {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    return choice;
                } else {
                    std::cout << "Invalid choice! Please enter a number between 1 and 5.\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
            } else {
                std::cout << "Invalid input! Please enter a valid number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }

    void run() {
        while (true) {
            int choice = getMenuChoice();

            switch (choice) {
                case 1:
                    operation = '+';
                    std::cout << "\n✓ Selected: Addition (+)\n";
                    if (!performCalculation()) {
                        continue;
                    }
                    break;
                
                case 2:
                    operation = '-';
                    std::cout << "\n✓ Selected: Subtraction (-)\n";
                    if (!performCalculation()) {
                        continue;
                    }
                    break;
                
                case 3:
                    operation = '×';
                    std::cout << "\n✓ Selected: Multiplication (×)\n";
                    if (!performCalculation()) {
                        continue;
                    }
                    break;
                
                case 4:
                    operation = '÷';
                    std::cout << "\n✓ Selected: Division (÷)\n";
                    if (!performCalculation()) {
                        continue;
                    }
                    break;
                
                case 5:
                    std::cout << "\n";
                    std::cout << "╔═══════════════════════════════════════╗\n";
                    std::cout << "║   Thank you for using Calculator!     ║\n";
                    std::cout << "╚═══════════════════════════════════════╝\n";
                    std::cout << "\n";
                    return;
                
                default:
                    std::cout << "Invalid choice! Please try again.\n";
                    continue;
            }

            if (!performAnotherOperation()) {
                std::cout << "\n";
                std::cout << "╔═══════════════════════════════════════╗\n";
                std::cout << "║   Thank you for using Calculator!     ║\n";
                std::cout << "╚═══════════════════════════════════════╝\n";
                std::cout << "\n";
                return;
            }
        }
    }
};

int main() {
    std::cout << "\n";
    std::cout << "╔═══════════════════════════════════════╗\n";
    std::cout << "║    Welcome to Simple Calculator!      ║\n";
    std::cout << "╚═══════════════════════════════════════╝\n";
    
    SimpleCalculator calculator;
    calculator.run();
    
    return 0;
}

