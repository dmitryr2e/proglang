#include <iostream>
#include "Box.h"

int main() {
    Box myBox(10.5, 5.0, 8.7);
    std::cout << sizeof(myBox) << std::endl;
    std::cout << "Volume: " << myBox.volume() << std::endl;
    std::cout << "Surface: " << myBox.surface() << std::endl;
    return 0;
}
