#include <iostream>
#include <fstream>
#include<set>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
set<char> set;
string n;
cin>>n;
for(char c:n){
    set.insert(c);
}
if(set.size()%2==0 & set.size()!=1 ){
    cout<<"CHAT WITH HER!"<<endl;
}else{
cout<<"IGNORE HIM!"<<endl;
}
return 0;
}