#include <iostream>
#include <vector>
int main() {
    int largeur, h, n, x, y, vx, vy, tours, score = 0, rebonds = 0;
    std::cin >> largeur >> h >> n;
    std::vector<int> b(n);
    for (int &v : b) {
        std::cin >> v;
    }
    std::cin >> x >> y >> vx >> vy >> tours;
    int restants = n;
    for (int i = 1; i <= tours; i++) {
        x += vx;
        y += vy;
        if (x < 0 || x > largeur) {
            vx = -vx;
            rebonds++;
        }
        if (y == h) {
            for (int &v : b) {
                if (v == x) {
                    v = -1;
                    score += 10;
                    restants--;
                    vy = -vy;
                    break;
                }
            }
        }
        std::cout << i << " " << x << " " << y << " " << score << "\n";
    }
    std::cout << "BRIQUES " << restants << "\n";
    std::cout << "REBONDS " << rebonds << "\n";
    std::cout << "SCORE " << score << "\n";
    return 0;
}
