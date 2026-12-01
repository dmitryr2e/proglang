#include <iostream>

int foo(int x) { return x + 1; }
double bar(double x) { return x - 1; }

int main() {
    decltype(foo) *pf;
    pf = bar;
    std::cout << pf(0);
    return 0;
}
