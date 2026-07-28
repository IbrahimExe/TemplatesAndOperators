// TemplatesAndOperators.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>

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
template <typename T>                       
T accumulate(const std::vector<T>& vec)
{
    T sum = T();

    for (const T& val : vec)
    {
        sum += val;
    }

    return sum;
}


int main()
{
    std::cout << "Hello World!\n";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
