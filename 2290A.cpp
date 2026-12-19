#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif

    int n,a,b,c=0;
    cin >> n;

   for(int i=0; i<n; i++){
        cin>>a>>b>>c;
        if( b - a == 1 && c - b == 1){
            cout<<"YES"<<endl;
            continue;
        }else{
            cout<<"NO"<<endl;
            continue;
        }

    }
    return 0;
}