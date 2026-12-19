#include <iostream>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
string n;
cin>>n;
int cont=1;
bool peligro = false;
for (int i = 1; i<n.size(); i++){
    if(n[i]== n[i-1])cont++;
    else cont =1;
    if(cont>=7){peligro = true;break;}
    
}
  cout << (peligro ? "YES" : "NO") << "\n";
    return 0;
}