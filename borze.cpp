#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif

string borze, result;
cin>>borze;
for(int i =0; i<borze.size(); i++){
    if(borze[i]== '-' && borze[i+1]== '.'){
        result.push_back('1');
        i++;
        continue;
    }
    else if(borze[i]== '-' && borze[i+1]== '-'){
        result.push_back('2');
        i++;
        continue;
    }
    result.push_back('0');

}
cout<<result;
return 0;


}