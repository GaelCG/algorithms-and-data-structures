#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif

    int valor;
    int filaUno;
    int columnaUno;

    for (int i=0; i<5; i++){
        for (int j=0; j<5; j++){
            cin>>valor;
            if(valor ==1){
                filaUno = i;
                columnaUno = j;
            }
        }
    }

    int steps = abs(filaUno-2) + abs(columnaUno -2);
    cout << steps << endl;
    return 0;
}