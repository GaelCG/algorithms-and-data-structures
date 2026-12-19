#include <iostream>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
int n;
cin>>n;
string s;
cin>>s;
int a=0,d=0;
for(char c : s){
    if(c == 'A'){
        a++;
        continue;
    }
    d++;
}
if(a>d){
    cout<< "Anton";
}
else if( a == d){
    cout<<"Friendship";
}
else if(a<d)cout<<"Danik";
return 0;
}