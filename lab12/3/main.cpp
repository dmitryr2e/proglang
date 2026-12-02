#include <iostream>
#include "Box.h"

int main() {
    Box* x = new Box(10.0, 4.5, 2.0);
    Box* y = new Box(8.5, 5.0, 2.5);

    std::cout << "Box x volume: " << x->volume() << std::endl;
    std::cout << "Box x surface: " << x->surface() << std::endl;

    std::cout << "Box y volume: " << y->volume() << std::endl;
    std::cout << "Box y surface: " << y->surface() << std::endl;

    delete x;
    delete y;

    return 0;
}
