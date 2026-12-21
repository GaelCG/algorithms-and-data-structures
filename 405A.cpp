#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
    int n;
    cin>>n;
    vector <int>c(n);
    for(int i = 0; i<n; i++)cin>>c[i];
    sort(c.begin(),c.end());
    for(int i : c)cout<<i<<" ";
    return 0;
}
