#include "Box.h"

Box::Box(double l, double w, double h) : lenght(l), width(w), height(h) {}

double Box::volume() {
    return lenght * width * height;
}

double Box::surface() {
    return 2 * (lenght * width + width * height + lenght * height);
}
