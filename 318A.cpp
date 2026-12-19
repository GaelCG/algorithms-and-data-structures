#include <iostream>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
    long long n,k;
    cin>>n>>k;
    long long impares = (n + 1)/2;
    if(k<= impares) cout<<2*k-1;
    else  cout<<2*(k-impares);
    return 0;
}