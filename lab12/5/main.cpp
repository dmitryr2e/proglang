#include <iostream>
#include "Box.h"

int main() {
    Box* x = new Box(1.0, 2.0, 3.0);
    Box* y = new Box(10.0, 20.0, 30.0);

    std::cout << "Initially:" << std::endl;
    std::cout << "x = " << x << ", y = " << y << std::endl;
    x->print("*x");
    y->print("*y");

    std::cout << "\nAfter *x = *y:" << std::endl;
    *x = *y;
    std::cout << "x = " << x << ", y = " << y << std::endl;
    x->setLenght(99.0);
    std::cout << "After x->setLenght(99):" << std::endl;
    x->print("*x");
    y->print("*y");

    std::cout << "\nAfter delete x and x = y:" << std::endl;
    delete x;
    x = y;
    std::cout << "x = " << x << ", y = " << y << std::endl;
    x->setLenght(55.0);
    std::cout << "After x->setLenght(55):" << std::endl;
    x->print("*x");
    y->print("*y");

    delete y;
    return 0;
}
