# 🧮 Simple Calculator

A clean and user-friendly console-based calculator written in C++. Perform basic arithmetic operations with an intuitive menu-driven interface!

## 📖 Description

This is a simple calculator application that supports basic arithmetic operations: addition (+), subtraction (-), multiplication (×), and division (÷). The calculator features a menu-driven interface using switch statements, making it easy to navigate and use.

## ✨ Features

- **➕ Addition**: Add two numbers
- **➖ Subtraction**: Subtract two numbers
- **✖️ Multiplication**: Multiply two numbers
- **➗ Division**: Divide two numbers (with division by zero protection)
- **📋 Menu-Driven Interface**: Easy-to-use menu system with switch statements
- **🔒 Input Validation**: Robust error handling for invalid inputs
- **🔄 Continuous Operation**: Perform multiple calculations in a single session
- **⚙️ Professional Code Quality**: Object-oriented design with clean class structure

## 🛠️ Requirements

- **Compiler**: GCC (g++) 7.0+ or Clang 5.0+ with C++17 support
- **OS**: Windows, Linux, or macOS

## 📦 Building

### Windows
```bash
build-static.bat
```

### Linux/macOS
```bash
chmod +x build-static.sh
./build-static.sh
```

### Manual Build
```bash
g++ -std=c++17 -Wall -Wextra -pedantic -O3 -o simple-calculator main.cpp
```

## 🚀 Running

### Windows
```bash
simple-calculator-static.exe
```

### Linux/macOS
```bash
./simple-calculator-static
```

## 💡 Usage

1. Run the executable
2. Select an operation from the menu (1-5)
3. Enter the first number
4. Enter the second number
5. View the result
6. Choose to perform another calculation or exit

## 📝 Example

```
╔═══════════════════════════════════════╗
║    Welcome to Simple Calculator!      ║
╚═══════════════════════════════════════╝

╔═══════════════════════════════════════╗
║      Simple Calculator - Menu        ║
╚═══════════════════════════════════════╝

Select an operation:

  1. Addition       (+)
  2. Subtraction    (-)
  3. Multiplication (×)
  4. Division       (÷)
  5. Exit

━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
Enter your choice (1-5): 1

✓ Selected: Addition (+)

Enter first number: 15
Enter second number: 27

━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
  Result: 15 + 27 = 42.00
━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━

Do you want to perform another calculation? (y/n):
```

## 🔧 Technical Details

- Uses C++17 standard
- Object-oriented design with `SimpleCalculator` class
- Switch statements for menu navigation
- Input validation and error handling
- Division by zero protection
- Cross-platform compatible

## 📄 License

This project is open source and available for educational purposes.

