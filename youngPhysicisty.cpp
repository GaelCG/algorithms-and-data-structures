#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int suma[3]= {0, 0, 0};

    for (int i = 0; i < n; i++){
        int x, y, z;
        cin >> x >> y >> z;
        suma[0] += x;
        suma[1] += y;
        suma[2] += z;
    }

    if (suma[0] == 0 && suma[1] == 0 && suma[2] == 0){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
    
}