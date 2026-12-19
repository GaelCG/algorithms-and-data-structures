#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif

    int n;
    cin >> n;
    string prev, cur;
    cin >> prev;
    int grupos = 1; 
    for (int i = 1; i < n; i++)
    {
        cin >> cur;
        if (cur != prev) 
            grupos++;
        prev = cur; 
    }
    cout << grupos << "\n";
    return 0;
}