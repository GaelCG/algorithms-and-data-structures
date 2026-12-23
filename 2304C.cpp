#include <iostream>
using namespace std;
int main(){
    #ifdef LOCAL
    IO;
#endif
int n,x;
cin>>n;
while(n--){
    int n,s;
    cin>>n>>s;
    x = (s-n*(n-1)/2)/n;
    int r = (s-n*(n-1)/2)%n;
    if(x<1){
        cout<<-1<<"\n";
        continue;
    }
    for(int i=0;i<n;i++){
        int num = x+i;
        if(i >= n-r) num++;
        cout<<num<<" ";
    }
    cout<<"\n";
}

    return 0;
}
