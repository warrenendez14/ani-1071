#include <iostream>
#include <vector>
#include <string>
int main() {
    int n, k = 0;
    std::cin >> n;
    std::vector<std::string> nom(n), camp(n);
    std::vector<std::vector<std::string>> g(n);
    for (int i = 0; i < n; i++) {
        int m;
        std::cin >> nom[i] >> camp[i] >> m;
        for (int j = 0; j < m; j++) {
            std::string s;
            std::cin >> s;
            g[i].push_back(s);
        }
    }
    for (int i = 0; i < n; i++) {
        if (camp[i] != "REGLES") {
            continue;
        }
        std::vector<bool> vu(n, false);
        std::string cible;
        auto dfs = [&](auto&& self, int u) -> bool {
            for (const auto& s : g[u]) {
                int v = -1;
                for (int j = 0; j < n; j++) {
                    if (nom[j] == s) {
                        v = j;
                        break;
                    }
                }
                if (v == -1 || vu[v]) {
                    continue;
                }
                vu[v] = true;
                if (camp[v] != "REGLES") {
                    cible = nom[v];
                    return true;
                }
                if (self(self, v)) {
                    return true;
                }
            }
            return false;
        };
        vu[i] = true;
        if (dfs(dfs, i)) {
            std::cout << "VIOLATION " << nom[i]
                      << " vers " << cible << "\n";
            k++;
        }
    }
    std::cout << "VIOLATIONS " << k << "\n";
    std::cout << "VERDICT " << (k ? "ROMPUE" : "TENUE") << "\n";
    return 0;
}
