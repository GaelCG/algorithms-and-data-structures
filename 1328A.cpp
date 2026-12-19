#include <iostream>
using namespace std;
int main (){
#ifdef LOCAL
    IO;
#endif
    int n;
    cin>>n;
    int a,b;
    while(n--){
        cin>>a>>b;
        int residuo = (b-(a%b))%b;
        cout<<residuo<<endl;
    }
    return 0;
}