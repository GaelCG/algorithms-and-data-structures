#include <iostream>
using namespace std;
int main(){
#ifdef LOCAL
      IO;
#endif
int n;
cin>>n;
bool puede[101]= {false};
for (int jugador = 0; jugador<2; jugador++){
    int cantidad;
    cin>> cantidad;
    for(int i=0; i<cantidad; i++){
        int nivel;
        cin>>nivel;
        puede[nivel]=true;

    }
}
bool todos = true;
for(int i=1;i<=n;i++){
    if(!puede[i])todos = false;
}
  cout << (todos ? "I become the guy." : "Oh, my keyboard!") << endl;
      return 0;
return 0;
}
