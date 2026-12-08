#include <iostream>
int main() {
    int n, a = 0, b = 0, bruit, premiere = 0, identiques = 0;
    std::cin >> n;
    int x[10000], y[10000];
    for (int i = 0; i < n; i++) {
        std::cin >> x[i] >> y[i];
    }
    std::cin >> bruit;
    for (int i = 0; i < n; i++) {
        a += x[i];
        b += y[i] + bruit;
        if (a == b) {
            identiques++;
        } else if (premiere == 0) {
            premiere = i + 1;
        }
        std::cout << i + 1 << " " << a << " " << b
                  << (a == b ? " ok\n" : " divergence\n");
    }
    std::cout << "PREMIERE DIVERGENCE " << premiere << "\n";
    std::cout << "TOURS IDENTIQUES " << identiques << "\n";
    std::cout << "VERDICT "
              << (premiere == 0 ? "DETERMINISTE" : "ROMPU") << "\n";
    return 0;
}
