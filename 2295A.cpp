#include <iostream>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
    int t;
    cin>> t;
   
    while(t--){
         int an=-1;
        int n;
        cin>>n;
        for(int i =0; i<n; i++){
            int a;
            cin>>a;
            if(a %3 !=2 && (an ==-1 || a< an)){
                an =a;
            }
        }
          cout << an << "\n";
    }
      
    return 0;
}