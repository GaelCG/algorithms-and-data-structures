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
while(n--){
    int l;
    cin >> l;
    vector<int> caballeros(l);
    for (int i = 0; i < l; i++)
        cin >> caballeros[i];
    int maximo = max(caballeros[0], caballeros[l - 1]) - 1;
    for (int i = 1; i < l-1; i++)
    {
        maximo = max(maximo, caballeros[i] - 2);
    }

    cout << maximo << "\n";
    }
        return 0;
}
