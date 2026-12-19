#include <iostream>

using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
    int n,p,q,cont=0;
    cin>>n;
    while(n--){
        cin>>p>>q;
        if((q-p)>=2)cont++;
    }
    cout<<cont;
    return 0;
}