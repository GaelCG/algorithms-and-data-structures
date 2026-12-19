#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <iomanip>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
int n;
cin>>n;
float plus;
for( int i = 0; i < n; i++ ){
    int avg;
    cin>>avg;
    plus += avg;
}
cout<<fixed<<setprecision(10)<<plus/n<<endl;

return 0;
}