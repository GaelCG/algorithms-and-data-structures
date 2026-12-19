#include <iostream>
#include <vector> 
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
int n,x;
cin>>n>>x;
vector<int> nums(n);
for(int i = 0; i<n; i++){
    cin>>nums[i];
}

for(int i = 0; i < n; i++){
    for(int j = n-1; j>0; j--){
        if((nums[i] + nums[j])==x){
            cout<<i<<""<<j;
            break;
        }
    }
}

    return 0;
}