#include "Tasks.h"
#include <iostream>
#include <cmath>
int main()
{
    int passed = 0, failed = 0;
    auto check = [&](bool ok, const char* name) {
        std::cout << (ok ? "PASS " : "FAIL ") << name << '\n';
        if (ok) ++passed; else ++failed;
    };
    check(DigitProduct(234) == 24, "DigitProduct(234)");
    check(DigitProduct(105) == 0, "DigitProduct(105)");
    check(DigitProduct(999) == 729, "DigitProduct(999)");
    bool rejected = false;
    try { DigitProduct(99); } catch (const std::invalid_argument&) { rejected = true; }
    check(rejected, "Reject 99");
    auto near = [](double a, double b) { return std::abs(a-b) < 1e-10; };
    check(near(Expression(1, 0, 0), 5.0 + 2.0/3), "Expression(1,0,0)");
    check(near(Expression(2, 1, 4), 5), "Expression(2,1,4)");
    check(near(Expression(0, 1, 4), 4), "Expression(0,1,4)");
    std::cout << "Passed: " << passed << "  Failed: " << failed << '\n';
    return failed ? 1 : 0;
}
