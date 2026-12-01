#include <iostream>

int foo(int x) { return x + 1; }
int bar(int x) { return x - 1; }

int main() {
    decltype(foo) *pf;
    pf = bar;
    std::cout << pf(0) << std::endl;
    return 0;
}
