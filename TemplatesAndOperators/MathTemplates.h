#pragma once

#include <cmath>
#include <stdexcept> // for std::invalid_argument

// Template Functions

template <typename T> T add(T a, T b) { return a + b; }
template <typename T> T sub(T a, T b) { return a - b; }
template <typename T> T multiply(T a, T b) { return a * b; }
template <typename T> T divide(T a, T b) 
{
    if (b == 0) throw std::invalid_argument("Can't divide by zero!");
    return a / b;
}

// Template Class & Operator overlading

template <typename T> 
class CalculatorWrapper
{

};