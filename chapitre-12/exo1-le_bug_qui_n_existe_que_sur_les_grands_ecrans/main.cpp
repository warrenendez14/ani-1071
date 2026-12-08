#include <iostream>
#include <vector>
#include <algorithm>
int tours(int l, int d, int v) {
    return v <= 0 || d >= l ? 0 : (l - d + v - 1) / v;
}
int main() {
    int dp, vp, m, dm, vm, n;
    std::cin >> dp >> vp >> m >> dm >> vm >> n;
    std::vector<int> w(n);
    bool p = true, monde = true;
    for (int &x : w) {
        std::cin >> x;
        int a = tours(x, dp, vp), b = tours(m, dm, vm);
        std::cout << a << " " << b << "\n";
        if (a != tours(w[0], dp, vp)) p = false;
        if (b != tours(m, dm, vm)) monde = false;
    }
    std::cout << "PIXELS CONSTANT " << (p ? "oui" : "non") << "\n";
    std::cout << "MONDE CONSTANT " << (monde ? "oui" : "non") << "\n";
}
