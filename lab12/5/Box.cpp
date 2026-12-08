#include <iostream>
#include "Box.h"

Box::Box(double l, double w, double h) : lenght(l), width(w), height(h) {}

void Box::setLenght(double l) {
    lenght = l;
}

void Box::print(const char* name) {
    std::cout << name << ": (" << lenght << ", " << width << ", " << height << ")" << std::endl;
}
