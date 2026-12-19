#include <iostream>
#include <fstream>
#include<set>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
set<int> set;
int n;
for(int i = 0; i<4; i++){
    cin>>n;
    set.insert(n);
}
int response = 4-set.size();
cout<<response;
return 0;
}