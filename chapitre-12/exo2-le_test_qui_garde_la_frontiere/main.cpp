#include <iostream>
#include <vector>
#include <string>
int main() {
    int n, k = 0;
    std::cin >> n;
    std::vector<std::string> nom(n), camp(n);
    std::vector<std::vector<int>> g(n);
    for (int i = 0; i < n; i++) {
        int m;
        std::cin >> nom[i] >> camp[i] >> m;
        while (m--) {
            std::string s;
            std::cin >> s;
            for (int j = 0; j < n; j++)
                if (nom[j] == s) g[i].push_back(j);
            if (s == "") continue;
        }
    }
    for (int i = 0; i < n; i++) {
        if (camp[i] != "REGLES") continue;
        std::vector<int> vu(n);
        std::string cible;
        auto dfs = [&](auto&& self, int u) -> bool {
            for (int v : g[u]) {
                if (vu[v]) continue;
                vu[v] = 1;
                if (camp[v] != "REGLES") {
                    cible = nom[v];
                    return true;
                }
                if (self(self, v)) return true;
            }
            return false;
        };
        if (dfs(dfs, i)) {
            std::cout << "VIOLATION " << nom[i] << " vers " << cible << "\n";
            k++;
        }
    }
    std::cout << "VIOLATIONS " << k << "\n";
    std::cout << "VERDICT " << (k ? "ROMPUE" : "TENUE") << "\n";
}
