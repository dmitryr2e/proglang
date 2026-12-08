#pragma once

class Box {
private:
    double lenght;
    double width;
    double height;

public:
    Box(double l, double w, double h);
    void setLenght(double l);
    void print(const char* name);
};
