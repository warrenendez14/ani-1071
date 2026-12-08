#include <iostream>
#include <cstdlib>
int main() {
    long long m, e, n, x, p, r, max = 0, exacts = 0;
    std::cin >> m >> e >> n;
    while (n--) {
        std::cin >> x;
        p = m ? x * e / m : 0;
        r = e ? p * m / e : 0;
        long long ecart = std::abs(x - r);
        std::cout << p << " " << r << " " << ecart << "\n";
        if (ecart == 0) {
            exacts++;
        }
        if (ecart > max) {
            max = ecart;
        }
    }
    std::cout << "EXACTS " << exacts << "\n";
    std::cout << "ECART MAX " << max << "\n";
    return 0;
}
