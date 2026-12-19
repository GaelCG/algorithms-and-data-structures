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
string steps;
cin>>n>>steps;
int x = 0;

for (char paso : steps) {
    if (paso == 'L') x--;
    else if (paso == 'R') x++;
}

if (x < 0) cout << "Izquierda\n";
else if (x > 0) cout << "Derecha\n";
else cout << "Linea Recta\n";
return 0;}