#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
#ifdef LOCAL
    IO;
#endif
    int n, x;
    cin >> n >> x;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    int i = 0, j = n - 1, gondola = 0;
    while (i <= j)
    {
        if (i < j && arr[i] + arr[j] <= x)
            i++;
        j--;
        gondola++;
    }
    cout << gondola;
    return 0;
}