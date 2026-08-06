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
private:
    T value;

public:
    // consturctors
    CalculatorWrapper(T val) : value(val) {}
    // getter for value
    T getValue() const { return value; }

    // arithmetic operators
    CalculatorWrapper<T> operator+(const CalculatorWrapper<T>& other) const 
    {
        return CalculatorWrapper<T>(value + other.value);
    }

    CalculatorWrapper<T> operator-(const CalculatorWrapper<T>& other) const
    {
        return CalculatorWrapper<T>(value - other.value);
    }

    CalculatorWrapper<T> operator*(const CalculatorWrapper<T>& other) const 
    {
        return CalculatorWrapper<T>(value * other.value);
    }

    CalculatorWrapper<T> operator/(const CalculatorWrapper<T>& other) const 
    {
        if (other.value == 0) throw std::invalid_argument("Division by zero");
        return CalculatorWrapper<T>(value / other.value);
    }


};