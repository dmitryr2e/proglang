#include <iostream>
#include <cstdint>
#include <cstdlib>

int g1[128];
int g2[128];

void print_array_info(const char* name, const int* arr) {
    uintptr_t first = reinterpret_cast<uintptr_t>(&arr[0]);
    uintptr_t last  = reinterpret_cast<uintptr_t>(&arr[127]);
    std::cout << name
              << " | &arr[0] = " << &arr[0] << " (" << first << ")"
              << " | &arr[127] = " << &arr[127] << " (" << last << ")"
              << " | span = " << (last - first) << " B\n";
}

uintptr_t dist_bytes(const int* a, const int* b) {
    uintptr_t pa = reinterpret_cast<uintptr_t>(a);
    uintptr_t pb = reinterpret_cast<uintptr_t>(b);
    return (pa > pb) ? (pa - pb) : (pb - pa);
}

int main() {
    static int s1[128];
    static int s2[128];

    int st1[128];
    int st2[128];

    int* h1 = new int[128];
    int* h2 = new int[128];

    std::cout << "=== 1. Global arrays ===\n";
    print_array_info("g1 ", g1);
    print_array_info("g2 ", g2);
    std::cout << "Distance |g2 - g1| = " << dist_bytes(g1, g2) << " bytes\n\n";

    std::cout << "=== 2. Local static arrays ===\n";
    print_array_info("s1 ", s1);
    print_array_info("s2 ", s2);
    std::cout << "Distance |s2 - s1| = " << dist_bytes(s1, s2) << " bytes\n\n";

    std::cout << "=== 3. Local stack arrays ===\n";
    print_array_info("st1", st1);
    print_array_info("st2", st2);
    std::cout << "Distance |st2 - st1| = " << dist_bytes(st1, st2) << " bytes\n\n";

    std::cout << "=== 4. Local heap arrays ===\n";
    print_array_info("h1 ", h1);
    print_array_info("h2 ", h2);
    std::cout << "Distance |h2 - h1| = " << dist_bytes(h1, h2) << " bytes\n\n";

    std::cout << "=== Distances between memory regions ===\n";
    std::cout << "|s1 - g1|  (static vs global) = " << dist_bytes(g1, s1) << " bytes\n";
    std::cout << "|st1 - g1| (stack vs global)  = " << dist_bytes(g1, st1) << " bytes\n";
    std::cout << "|h1 - g1|  (heap vs global)   = " << dist_bytes(g1, h1) << " bytes\n";
    std::cout << "|st1 - h1| (stack vs heap)    = " << dist_bytes(st1, h1) << " bytes\n";

    delete[] h1;
    delete[] h2;
    return 0;
}
