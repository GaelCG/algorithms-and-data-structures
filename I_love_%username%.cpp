#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
using namespace std;

int main()
{
#ifdef LOCAL
    IO;
#endif
    int n;
    cin >> n;
    vector<int> records(n);
    for (int i = 0; i < n; i++)
    {
        cin >> records[i];
    }
    int min = records[0], max = records[0], c = 0;

    for (int i = 1; i < n; i++)
    {
        if (records[i] > max)
        {
            max = records[i];
            c++;
        }
        else if (records[i] < min)
        {
            min = records[i];
            c++;
        }
    }
    cout << c;
    return 0;
}