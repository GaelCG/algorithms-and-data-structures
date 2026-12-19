#include <iostream>
#include <vector>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
    int n;
    cin>>n;
    vector <int> arr = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 774, 777 };
    for (int i =0; i<14; i++){
        if(n % arr[i]==0){cout<< "YES"; return 0;}
    }
    cout<< "NO";
    return 0;
}