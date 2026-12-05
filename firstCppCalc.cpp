#include <iostream>
#include <cmath>

int main() {
    double num1;
    double num2;
    char op;
    std::cout << "Input first number  ";
    std::cin >> num1;
    std::cout << "Input second number  ";
    std::cin >> num2;
    std::cout << "Operator  ";
    std::cin >> op;
    
    //Math engine
    double result;
    if (op == '+') 
    {
        double result = num1 + num2; 
        std::cout << "Your awnser is ";
        std::cout << result;
    }
    if (op == '-') 
    {
        double result = num1 - num2;
        std::cout << "Your awnser is ";
        std::cout << result;
    }
    if (op == '*') 
    {
        double result = num1 + num2;
        std::cout << "Your awnser is ";
        std::cout << result;
    }
    if (op == '/') 
    {
        if (num2 == '0')
        {
            std::cout << "undefined";
            std::cout << "Your awnser is ";
        std::cout << result;
        }
        else {
        double result = num1 / num2;
        std::cout << "Your awnser is ";
        std::cout << result;
        }
    }
    if (op == '^') 
    {
        double result = pow(num1, num2);
        std::cout << result;
    }
    if (op == 'c') 
    {
        double result_perimeter = num1 * 3.14;
        double result_area = pow(result_perimeter, 2);
        std::cout << "Area: ", result_area;
        std::cout << "Perimeter", result_perimeter;
    }    

    return 0;
}
