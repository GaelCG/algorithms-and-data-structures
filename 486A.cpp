#include <iostream>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif
    long long n;
    cin >> n;
    long long fn = (n % 2 == 0) ? n / 2 : -(n + 1) / 2;
    cout<<fn;
    return 0;
}