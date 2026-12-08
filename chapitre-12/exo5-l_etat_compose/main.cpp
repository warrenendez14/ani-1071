#include <iostream>
#include <string>
int main() {
    int n, a = 0, d = 0, s = 0;
    std::cin >> n;
    while (n--) {
        std::string nom;
        int v, actif, sel;
        std::cin >> nom >> v >> actif >> sel;
        bool av = actif, de = v, su = v && sel;
        a += av;
        d += de;
        s += su;
        std::cout << nom << " " << (av ? "AVANCE" : "FIGE")
                  << " " << (de ? "DESSINE" : "IGNORE")
                  << " " << (su ? "SURLIGNE" : "-") << "\n";
    }
    std::cout << "AVANCENT " << a << "\n";
    std::cout << "DESSINES " << d << "\n";
    std::cout << "SURLIGNES " << s << "\n";
    return 0;
}
