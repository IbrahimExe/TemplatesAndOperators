// TemplatesAndOperators.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include "MathTemplates.h"

/*
Templates Question:
In game development, we often need to calculate totals across different data types.
Sometimes we need to sum up int experience points,
other times we need to sum up float distances or damage values.

The Task
Write a C++ function named accumulate that takes a standard std::vector<T> of any 
numeric type and returns the sum of all elements in that vector.

Constraints
The function must be a template.
It must work with int, float, and double.
You should initialize your sum variable to 0 (or T()).
*/

// Templates are a call for generic classes (classes or functions that can work with any data type) 
//template <typename T>                       
//T accumulate(const std::vector<T>& vec)
//{
//    T sum = T();
//
//    for (const T& val : vec)
//    {
//        sum += val;
//    }
//
//    return sum;
//}

/*

Assignment: Mastering Templates & Operator Overloading
Topic: Generic Programming and Operator Overloading

Objective
Create a robust console application that demonstrates the power of C++ templates.
You will move beyond hard-coded types to create generic mathematical tools and a custom
"wrapper" class that handles arithmetic operations polymorphically.

Requirements & Point Breakdown
1. Template Functions (10 Points)
● Implement a suite of template functions to handle basic arithmetic and comparisons:
min, max, abs, add, sub, multiply, and divide.
● Ensure these functions are generic enough to handle standard numerical types (int,
float, double, etc.).

2. Template Class & Operator Overloading (25 Points)
● Create a templated class (e.g., CalculatorWrapper<T>) that holds a single variable of type T.
● Implement the following operator overloads to perform math on the class instances:
    ○ Arithmetic: operator+, operator-, operator*, operator/
    ○ Compound Assignment: operator+=, operator*=, operator/=
    ○ Comparison: operator==
● Ensure your class logic correctly interacts with the template type T.

3. Console Application Interface (10 Points)
● Develop a console app that prompts the user to select a data type (e.g., 1 for int, 2 for
float, 3 for double).
● After the type is selected, accept a mathematical expression from the user, perform
the calculation, and display the result.

4. Code Quality & Documentation (5 Points)
● Write clean, commented code following best practices for template implementation.
● Bonus (Optional): Add the ability to process a sequence of multiple equations
(chained operations).

Submission Guidelines
● Code: Submit your source files (.cpp and .h) to the assignment dropbox.
● Reflection: Include a short note (2-3 sentences) explaining why templates were the
most efficient choice for this specific task compared to writing individual functions for
each data type.

*/
template <typename T>
void processExpression() 
{
    T val1, val2;
    char op;

    std::cout << "\nEnter a simple mathematical expression (e.g., 5 + 10): ";
    // std::cin will automatically parse the first number, the character, and the second number
    std::cin >> val1 >> op >> val2;

    CalculatorWrapper<T> num1(val1);
    CalculatorWrapper<T> num2(val2);

    try 
    {
        if (op == '+') 
        {
            CalculatorWrapper<T> result = num1 + num2;
            std::cout << "Result: " << result.getValue() << "\n";
        }
        else if (op == '-')
        {
            CalculatorWrapper<T> result = num1 - num2;
            std::cout << "Result: " << result.getValue() << "\n";
        }
        else if (op == '*') 
        {
            CalculatorWrapper<T> result = num1 * num2;
            std::cout << "Result: " << result.getValue() << "\n";
        }
        else if (op == '/') 
        {
            CalculatorWrapper<T> result = num1 / num2;
            std::cout << "Result: " << result.getValue() << "\n";
        }
        else 
        {
            std::cout << "Error: Unrecognized operator.\n";
        }
    }
    catch (const std::exception& e) 
    {
        std::cout << "Error: " << e.what() << "\n";
    }
}

int main() 
{
    int typeChoice;

    std::cout << "Generic Template Calculator\n";
    std::cout << "1. Integer (int)\n";
    std::cout << "2. Floating Point (float)\n";
    std::cout << "3. Double Precision (double)\n";
    std::cout << "Select a Data Type (1-3): ";

    if (!(std::cin >> typeChoice))
    {
        std::cout << "Invalid input.\n";
        return 1;
    }

    switch (typeChoice) 
    {
    case 1:
        processExpression<int>();
        break;
    case 2:
        processExpression<float>();
        break;
    case 3:
        processExpression<double>();
        break;
    default:
        std::cout << "Invalid choice \n";
        break;
    }

    return 0;
}

