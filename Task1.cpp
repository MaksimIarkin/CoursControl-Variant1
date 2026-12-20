#include "Tasks.h"
#include <iostream>
int main()
{
    int n;
    std::cout << "Enter a three-digit number: ";
    if (!(std::cin >> n)) return 1;
    try { std::cout << "Product: " << DigitProduct(n) << '\n'; }
    catch (const std::invalid_argument& e) { std::cerr << e.what() << '\n'; return 1; }
}
