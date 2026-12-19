#include <iostream>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
    string s, goal = "hello";
    int p=0;
    cin>>s;
    int n= s.size();
    for(int i = 0; i<n; i++){
        if(s[i] == goal[p]){p++;continue;}
        if(p==5)break;
    }
    if (p == 5) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}