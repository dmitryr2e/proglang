#pragma once

class Box {
private:
    double lenght;
    double width;
    double height;
    static int cnt;

public:
    Box(double l, double w, double h);
    double volume();
    double surface();
    void printAdds();
};
