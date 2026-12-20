#pragma once
#include <stdexcept>
inline int DigitProduct(int n)
{
    if (n < 100 || n > 999) throw std::invalid_argument("Expected a three-digit number");
    return (n / 100) * (n / 10 % 10) * (n % 10);
}
inline double Expression(double x, double y, double z)
{
    return 5.0 + (2.0 * x - z) / (3.0 + y * y);
}
