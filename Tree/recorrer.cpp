#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// ===================== PASO 1: GUARDAR EL ARBOL =====================
// En lugar de Nodo* left / Nodo* right usamos una LISTA DE ADYACENCIA:
// adj[u] = lista de todos los vecinos de u.
// Ventaja: un nodo puede tener 0, 1, 2, 10... hijos, no solo 2.
vector<vector<int>> adj;

// ===================== PASO 2: DFS (recorrido en profundidad) ========
// u      = nodo donde estoy
// padre  = nodo del que vengo (para no regresarme)
// nivel  = que tan profundo estoy (raiz = 1)
void dfs(int u, int padre, int nivel) {
    // Esto se ejecuta al LLEGAR al nodo -> preorden
    cout << "Entro a " << u << " (nivel " << nivel << ", padre " << padre << ")\n";

    for (int v : adj[u]) {          // revisa cada vecino de u
        if (v == padre) continue;   // el padre tambien es vecino: lo saltamos
        dfs(v, u, nivel + 1);       // baja al hijo; ahora "u" es su padre
    }

    // Esto se ejecuta al SALIR del nodo -> postorden
    cout << "Salgo de " << u << "\n";
}

// ===================== PASO 3: BFS (recorrido por niveles) ===========
void bfs(int raiz, int n) {
    vector<int> nivel(n + 1, 0);    // 0 = no visitado
    queue<int> q;

    nivel[raiz] = 1;
    q.push(raiz);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << "Visito " << u << " (nivel " << nivel[u] << ")\n";

        for (int v : adj[u]) {
            if (nivel[v] != 0) continue;  // ya visitado (es el padre)
            nivel[v] = nivel[u] + 1;
            q.push(v);
        }
    }
}

int main() {
#ifdef LOCAL
    IO;
#endif

    // Formato de entrada:
    // n
    // n-1 lineas con "u v" (hay una arista entre u y v)
    int n;
    cin >> n;

    adj.resize(n + 1);              // n+1 porque los nodos van de 1 a n

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);        // u conoce a v
        adj[v].push_back(u);        // v conoce a u (no sabemos quien es padre)
    }

    // Ver como quedo guardado
    cout << "--- Lista de adyacencia ---\n";
    for (int u = 1; u <= n; u++) {
        cout << u << ": ";
        for (int v : adj[u]) cout << v << " ";
        cout << "\n";
    }

    cout << "\n--- DFS desde 1 ---\n";
    dfs(1, 0, 1);                   // padre 0 = "no tiene padre"

    cout << "\n--- BFS desde 1 ---\n";
    bfs(1, n);

    return 0;
}
