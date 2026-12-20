#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
int n;
long long x;
cin>>n>>x;
vector<long long> nums(n);
unordered_map <long long, int> indexOf;
indexOf.reserve(n * 2);
for(int i = 0; i<n; i++){
    cin>>nums[i];
     long long needed = x - nums[i];
        auto it = indexOf.find(needed);
        if (it != indexOf.end()) {
            cout << it->second + 1 << ' ' << i + 1 << '\n';
            return 0;
        }
         indexOf[nums[i]] = i;
}

cout<<"IMPOSSIBLE"<<endl; 
    return 0;
}
