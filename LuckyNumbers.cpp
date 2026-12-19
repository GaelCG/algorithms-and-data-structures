#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <algorithm> 
#include <cctype> 
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
string n;
int cont=0;
cin>>n;
for(char c : n){
    if(c =='7' || c =='4'){
       cont++;
    }
}
if(cont == 4 || cont == 7 ){
    cout<<"YES";
}
else{
    cout<<"NO";
}
return 0;
}