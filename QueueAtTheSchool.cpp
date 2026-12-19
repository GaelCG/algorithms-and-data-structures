#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>
using namespace std;


int main(){
#ifdef LOCAL
    IO;
#endif

int n,t;
string fila;
cin >> n>>t;
cin>>fila;
for (int second = 0; second < t ; second++){
int i=0;
while(i<n-1){
    if( fila[i] == 'B' &&  fila[i+1]== 'G'){
        fila[i] = 'G';
        fila[i+1] = 'B';
        i +=2;
    }
    else{
        i = i +1;
    }
}

}
cout<<fila<<endl;
return 0;
}