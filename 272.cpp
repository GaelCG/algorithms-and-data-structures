#include <iostream>
#include <algorithm>
using namespace std;

int main(){

#ifdef LOCAL
    IO;
#endif
int n, suma=0;
cin>>n;
for(int i = 0; i<n; i++){
    int dedos;
    cin>> dedos;
    suma += dedos;

}
int respuesta = 0;
for(int dima= 1; dima<=5; dima++){
    int total = suma + dima;
    if((total -1)%(n+1)!=0){
        respuesta++;
    }
}
cout<<respuesta<<endl;


return 0;
}