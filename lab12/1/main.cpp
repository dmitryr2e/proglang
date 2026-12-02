#include <iostream>
#include "Box.h"

int main() {
    Box myBox(10.5, 5.0, 8.7);
    std::cout << sizeof(myBox) << std::endl;
    return 0;
}
