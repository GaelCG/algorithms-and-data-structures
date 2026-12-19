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
int lower=0,upper=0;
string n;
cin>>n;
for(char c : n){
    if(c>='A'&& c <='Z'){
        upper++;
    }
    else{
        lower++;
    }
}
for (char &letra : n) {
    if (upper > lower) {
        letra = toupper(letra);
    } else {
        letra = tolower(letra);
    }
}
cout<<n;

return 0;
}