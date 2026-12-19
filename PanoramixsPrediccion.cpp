#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

bool isPrime(int n){
    if (n == 0 || n == 1) {
    return false;
  }
  for (int i = 2; i <= n/2; ++i) {
    if (n % i == 0) {
      return false;
    }
  }
    return true;
}
int main(){
#ifdef LOCAL
    IO;
#endif

int n,m;
cin>>n>>m;
int i=n+1;
while(!isPrime(i)){
  i++;
}
if (i == m) {
    cout << "YES\n";
} else {
    cout << "NO\n";
}
return 0;
}