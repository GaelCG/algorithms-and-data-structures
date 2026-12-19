#include <iostream>
#include <vector>
using namespace std;

int potencia(int base, int exp) {
    if (exp == 0) return 1;
    return base * potencia(base, exp - 1);
}
int main(){
    cout<<potencia(2,6)<<endl;
    return 0;
}