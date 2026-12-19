#include <vector>
#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
    string n;
    string vocales = "aoyeui";
    cin>>n;
    string res;
    for( char a : n){
        a = tolower(a);
        if(vocales.find(a) != string::npos)continue;
        res += '.';
        res += a;
        
    }
    cout<<res;
    return 0;
}