#include <iostream>
int main() {
    int n, a = 0, b = 0, bruit, premiere = 0, identiques = 0;
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        int x, y;
        std::cin >> x >> y;
        a += x;
        b += y + (i == 1 ? 0 : 0);   
        std::cout << i << " " << a << " " << b;
        std::cout << (a == b ? " ok\n" : " divergence\n");
    }
    std::cin >> bruit;
    return 0;
}
