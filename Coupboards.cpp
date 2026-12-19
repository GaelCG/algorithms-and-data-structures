
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int abiertasIzq = 0;
    int abiertasDer = 0;

    for (int i = 0; i < n; ++i) {
        int izquierda, derecha;
        cin >> izquierda >> derecha;

        abiertasIzq += izquierda;
        abiertasDer += derecha;
    }

    int respuesta = min(abiertasIzq, n - abiertasIzq)
                  + min(abiertasDer, n - abiertasDer);

    cout << respuesta << '\n';
    return 0;
}