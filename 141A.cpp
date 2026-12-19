#include <iostream>
#include <algorithm>
using namespace std;

int main(){

#ifdef LOCAL
    IO;
#endif

int n, k,l,c,d,p,nl,np;
cin>> n >> k >> l >> c >> d >> p >> nl >> np;
int porBebida = (k*l) /nl;
int porLimas = c * d;
int porSal = p /np;

int tostadasGrupo = min({porBebida, porLimas, porSal});
cout<< tostadasGrupo / n << endl;
return 0;
}