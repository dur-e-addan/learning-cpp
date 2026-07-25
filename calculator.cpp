#include <iostream>
//add
int add(int a, int b)
{
    return a + b;
}
//subtract
int subtract(int a, int b)
{
    return a - b;
}
//multiply
int multiply(int a, int b)
{
    return a * b;
}
//divide
int divide(int a, int b)
{
    return a / b;
}
int main()
{
// Main
    std::cout << "===== Calculator =====" << '\n';
    std::cout << "Enter your first number: ";
    int a{};
    std::cin >> a;
    std::cout << "Enter your second number: ";
    int b{};
    std::cin >> b;
    
    std::cout << a << " + " << b << " = " << add(a, b) << '\n';
    std::cout << a << " - " << b << " = " << subtract(a, b) << '\n';
    std::cout << a << " * " << b << " = " << multiply(a, b) << '\n';
    std::cout << a << " / " << b << " = " << divide(a, b) << '\n';
    
    return 0;
}
