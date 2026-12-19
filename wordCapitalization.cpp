#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <cctype> 
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
string n;
cin>>n;
n[0]= toupper(n[0]);
cout<<n;
return 0;
}