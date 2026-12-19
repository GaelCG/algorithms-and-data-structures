#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> xs(n), ys(n);
        int mx = 0, my = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> xs[i] >> ys[i];
            mx = max(mx, xs[i]);
            my = max(my, ys[i]);
        }
        int W = my + 1;
        vector<int> dp((mx + 1) * W, 0);
        for (int i = 0; i < n; i++)
            dp[xs[i] * W + ys[i]]++;
        for (int x = 1; x <= mx; x++)
            for (int y = 1; y <= my; y++)
                dp[x * W + y] += max(dp[(x - 1) * W + y], dp[x * W + y - 1]);

        cout << dp[mx * W + my] << "\n";
    }
    return 0;
}