#include <iostream>
#include <vector>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
    int n;
    cin>>n;
    vector<int> res(n);
    vector<int> friends(n);
    for(int i = 0; i<n; i++){
        cin>>friends[i];
    }
    for(int i = 0; i<n; i++){
        int val = friends[i];
        res[val-1] = i+1;
    }
    for(int c : res){cout<<c<<" ";}

    return 0;
}