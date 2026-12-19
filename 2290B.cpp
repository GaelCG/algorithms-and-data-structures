#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int cambios = 0;
        int longCadena;
        cin>>longCadena;
        string cadena;
        cin >> cadena;
        if (cadena[0] == 'B')
        {
            cambios++;
        }
            for (int i = 1; i < longCadena; i++)
            {
                if (cadena[i] == cadena[i - 1])
                {
                    cambios++;
                }
            }
        cout<<cambios<<endl;
    }

    return 0;
}