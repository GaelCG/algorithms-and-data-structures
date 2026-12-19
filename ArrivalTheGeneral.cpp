#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif

int n;
cin>>n;
vector <int> m(n);
for(int i = 0; i<n; i++){
    cin>>m[i];
}
int posMin=0;
int posMax=0;
for(int i = 1; i<n; i++){
    if(m[i]>m[posMax]){
        posMax = i;
    }
    if( m[i]<= m[posMin]){
        posMin = i;
    }
}
int movimientos = posMax +(n-1-posMin);
if (posMax > posMin) {
    movimientos--;
}

cout << movimientos << '\n';
return 0;
}