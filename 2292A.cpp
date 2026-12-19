#include <iostream>
#include <algorithm>
#include <numeric>
using namespace std;

int main(){

#ifdef LOCAL
    IO;
#endif

 int veces;
    cin >> veces;

    while (veces--) {
        long long l, a, b;
        cin >> l >> a >> b;

        long long g1 = gcd(l, a);
        long long g2 = gcd(l, b);

        cout << l / lcm(g1, g2) << '\n';
    }

    return 0;
return 0;
}