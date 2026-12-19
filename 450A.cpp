#include <iostream>
#include <vector>

using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif
    int n, m;
    cin >> n >> m;
    int ultimo = 0, maxVueltas = 0;
    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        int vueltas = (a + m - 1) / m;
        if (vueltas >= maxVueltas)
        {
            maxVueltas = vueltas;
            ultimo = i;
        }
    }
    cout << ultimo << endl;
    return 0;
}