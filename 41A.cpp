#include <iostream>
#include <algorithm>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif

string s,t;
cin>>s;
cin>>t;
reverse(t.begin(),t.end());
cout << (s == t ? "YES" : "NO") << '\n';
return 0;
}