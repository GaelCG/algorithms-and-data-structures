#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>
using namespace std;

int main(){

#ifdef LOCAL
    IO;
#endif
int veces;
    cin >> veces;

    while (veces--) {
        int n, k;
        long long p;

        cin >> n >> k >> p;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        vector<long long> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + a[i];
        }
        long long answer = 0;
        for (int glasses = 0; glasses <= n / k; glasses++) {
            int usedForJuice = glasses * k;
            long long eaten =
                prefix[n] - prefix[usedForJuice];
            long long juice = 1LL * glasses * p;
            long long total = eaten + juice;
            answer = max(answer, total);
        }

        cout << answer << endl;
    }

return 0;
}