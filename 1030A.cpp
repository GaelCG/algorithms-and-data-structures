#include <iostream>
using namespace std;
int main(){
 #ifdef LOCAL
    IO;
#endif
    int n,a;
    cin >> n;
    while(n--){
        cin>>a;
        if(a==1){cout<<"HARD";return 0;}
    }
    cout<<"EASY";
    return 0;
}