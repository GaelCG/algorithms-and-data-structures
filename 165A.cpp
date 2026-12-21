#include <iostream>
#include <vector>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif
    int n;
    cin >> n;
    vector<int> x(n), y(n);
    for (int i = 0; i < n; i++)
        cin >> x[i] >> y[i];
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        bool izq = false, der = false, arr = false, abj = false;
        for (int j = 0; j < n; j++)
        {
            if (y[j] == y[i] && x[j] < x[i])
                izq = true;
            if (y[j] == y[i] && x[j] > x[i])
                der = true;
            if (x[j] == x[i] && y[j] < y[i])
                abj = true;
            if (x[j] == x[i] && y[j] > y[i])
                arr = true;
        }
        if (izq && der && arr && abj)
            ans++;
    }
    cout << ans;
    return 0;
}
