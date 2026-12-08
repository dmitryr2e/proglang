#include <iostream>
#include "Box.h"

int Box::cnt = 0;

Box::Box(double l, double w, double h) : lenght(l), width(w), height(h) {cnt++;}

double Box::volume() {
    return lenght * width * height;
}

double Box::surface() {
    return 2* (lenght * width + width * height + lenght * height);
}

void Box::printAdds(){
    std::cout << "  lenght: " << &lenght << std::endl;
    std::cout << "  width : " << &width << std::endl;
    std::cout << "  height: " << &height << std::endl;
    std::cout << "  cnt (static): " << &cnt << std::endl;
}
