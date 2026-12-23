#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
int t;
cin>>t;
while(t--){
    int n,k;
    string s;
    cin>>n>>k>>s;
    int ultimaL =-1;
    for (int i=0; i<n;i++){
        if(s[i]=='l')ultimaL=i;
    }
    int os = 0;
    int mejor = 0;

    for(int i = 0; i< n-1; i++){
        int monedas = k;
        if(s[i] != 'w')monedas--;
        if(ultimaL <= i) monedas--;
        if(monedas>=0){
            int cantidad = min(i, os + monedas);
            if(cantidad>=1)mejor = max(mejor,cantidad+2);
        }
        if(s[i]== 'o')os++;

    }
    cout<<mejor <<"\n";

}
return 0;
}
