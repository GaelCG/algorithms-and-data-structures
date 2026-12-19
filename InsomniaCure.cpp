#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <iomanip>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif

int k, l, m, n, d;
cin >> k >> l >> m >> n >> d;
int afectados =0;
for (int i = 1; i <= d; i++) {
    if (i % k == 0 || i % l == 0 ||
        i % m == 0 || i % n == 0) {
        afectados++;
    }
}

cout << afectados << '\n';
return 0;
}