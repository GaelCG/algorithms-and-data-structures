#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
int luces[3][3] = {
    {1, 1, 1},
    {1, 1, 1},
    {1, 1, 1}
};
for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
        int veces;
        cin>>veces;
        if ( veces  % 2 == 1){
        luces[i][j] = 1 - luces[i][j];

        if (i > 0)
        luces[i - 1][j] = 1 - luces[i - 1][j]; 

        if (i < 2)
        luces[i + 1][j] = 1 - luces[i + 1][j];  

        if (j > 0)
        luces[i][j - 1] = 1 - luces[i][j - 1];  

        if (j < 2)
        luces[i][j + 1] = 1 - luces[i][j + 1];
        }
    }
}
for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
        cout<<luces[i][j];
    }
    cout<<'\n';
}
return 0;
}