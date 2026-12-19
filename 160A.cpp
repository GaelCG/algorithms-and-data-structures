#include <algorithm>
#include <functional>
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

    vector<int> a(n);
    int total = 0;
    for (int &x : a)
    {
        cin >> x;
        total += x;
    }

    sort(a.begin(), a.end(), greater<int>());

    int mia = 0, cnt = 0;
    for (int x : a)
    {
        mia += x;
        cnt++;
        if (mia > total - mia)
            break;
    }

    cout << cnt << "\n";
    return 0;
}
