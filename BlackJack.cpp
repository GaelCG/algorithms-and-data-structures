#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
    int n;
    cin>>n;
    int goal = n - 10;
    int cant = 0;
    if(goal == 10){
        cant = 15;
    }
    else if ( goal >= 1 && goal <= 11){
        cant = 4;
    }
    cout<<cant<<endl;
    return 0;
}