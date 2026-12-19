#include <iostream>
using namespace std;

int main (){
 #ifdef LOCAL
    IO;
#endif
    int n,h;
    cin>>n>>h;
    int a,cont=0;
    for(int i = 0; i < n; i++){
        cin>>a;
        if(a>h){cont+=2;continue;}
        cont++;
    }
    cout<<cont;
    return 0;
}