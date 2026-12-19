#include <iostream>
#include <vector>
using namespace std;

int main(){
int n;
      cin >> n;

      vector<int> pos(n + 1);          
      for (int i = 1; i <= n; i++) {
          int a;
          cin >> a;
          pos[a] = i;
      }

      int m;
      cin >> m;

      long long vasya = 0, petya = 0;  
      for (int j = 0; j < m; j++) {
          int b;
          cin >> b;
          vasya += pos[b];
          petya += n - pos[b] + 1;
      }

      cout << vasya << " " << petya << endl;
      return 0;
}