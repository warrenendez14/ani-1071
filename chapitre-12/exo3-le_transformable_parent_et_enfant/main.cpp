#include <iostream>
#include <vector>
#include <string>
int main() {
    int n, racines = 0;
    std::cin >> n;
    std::vector<std::string> nom(n), parent(n);
    std::vector<long long> x(n), y(n), e(n);
    for (int i = 0; i < n; i++) {
        long long a, b, c;
        std::cin >> nom[i] >> parent[i] >> a >> b >> c;
        int p = -1;
        for (int j = 0; j < i; j++) {
            if (nom[j] == parent[i]) {
                p = j;
                break;
            }
        }
        if (parent[i] == "-" || p == -1) {
            x[i] = a;
            y[i] = b;
            e[i] = c;
            racines++;
        } else {
            x[i] = x[p] + e[p] * a / 1000;
            y[i] = y[p] + e[p] * b / 1000;
            e[i] = e[p] * c / 1000;
        }
    }
    for (int i = 0; i < n; i++) {
        std::cout << nom[i] << " " << x[i] << " "
                  << y[i] << " " << e[i] << "\n";
    }
    std::cout << "RACINES " << racines << "\n";
    return 0;
}
