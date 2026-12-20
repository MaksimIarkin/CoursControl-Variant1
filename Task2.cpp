#include "Tasks.h"
#include <iostream>
int main()
{
    double x, y, z;
    std::cout << "Enter x y z: ";
    if (!(std::cin >> x >> y >> z)) return 1;
    std::cout << "Result: " << Expression(x, y, z) << '\n';
}
