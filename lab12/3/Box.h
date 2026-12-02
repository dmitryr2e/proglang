#pragma once

class Box {
private:
    double lenght;
    double width;
    double height;

public:
    Box(double l, double w, double h);
    double volume();
    double surface();
};
