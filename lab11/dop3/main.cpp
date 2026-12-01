#include <iostream>

int main() {
    int n;
    std::cin >> n;
    int *data = new int [n];
    for (int i = 0; i < n; i++)
        std::cin >> data[i];
    int t;
    std::cin >> t;

    int *new_data = new int [n + 1];
    new_data[0] = t;
    for (int i = 0; i < n; i++)
        new_data[i + 1] = data[i];
    delete[] data;
    data = new_data;

    for (int i = 0; i < n + 1; i++)
        std::cout << data[i] << ' ';
    return 0;
}
