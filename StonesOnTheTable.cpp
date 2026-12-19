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
string stones;
int n,cont=0;
cin>>n;
cin>>stones;
for(int i = 1; i<n; i++){
    if(stones[i]==stones[i-1]){
        cont++;
    } 
}
cout<<cont<<endl;
return 0;
}