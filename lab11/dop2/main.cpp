#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

int main() {
    std::vector<double> a = {13.1, 1.0, 5.8, 13.2, 1.9, 12.6, 5.1, 1.32};

    std::sort(a.begin(), a.end(), [](double x, double y) {
        double ix = std::floor(x);
        double iy = std::floor(y);
        if (ix != iy)
            return ix < iy;
        return (x - ix) > (y - iy);
    });

    for (size_t i = 0; i < a.size(); ++i) {
        std::cout << a[i] << (i + 1 < a.size() ? "; " : "\n");
    }
    return 0;
}
