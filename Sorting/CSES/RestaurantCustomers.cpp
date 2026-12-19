#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;


int main(){
#ifdef LOCAL
    IO;
#endif
int n,a,b;
cin>>n;
vector<int> arrivals(n);
vector<int>leavings(n);
for(int i =0; i<n;i++){
    cin>>arrivals[i]>>leavings[i];
}
sort(arrivals.begin(), arrivals.end());
      sort(leavings.begin(), leavings.end());

      int i = 0, j = 0;         
      int adentro = 0, mejor = 0;

      while (i < n) {
          if (arrivals[i] < leavings[j]) {   
              adentro++;
              mejor = max(mejor, adentro);
              i++;
          } else {                         
              adentro--;
              j++;
          }
      }

      cout << mejor << "\n";
      return 0;
}