#include <iostream>

int main() {
    int n;
    std::cout << "Enter n: ";
    if (!(std::cin >> n) || n <= 0) {
        return 0;
    }

    long long **triangle = new long long*[n];
    for (int i = 0; i < n; i++) {
        triangle[i] = new long long[i + 1];
        triangle[i][0] = 1;
        triangle[i][i] = 1;
        for (int j = 1; j < i; j++) {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            std::cout << triangle[i][j] << (j < i ? " " : "");
        }
        std::cout << '\n';
    }

    for (int i = 0; i < n; i++) {
        delete[] triangle[i];
    }
    delete[] triangle;
    return 0;
}
