#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif
    string n;
    cin >> n;
    bool tieneCaracter = n.find_first_of("HQ9") != string::npos;
    if (tieneCaracter)
    {
        cout << "YES";
    }
    else
        cout << "NO";
    return 0;
}