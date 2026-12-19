#include <iostream>
#include <algorithm>
using namespace std;

int main(){
vector<int> array = {1,3,56,84,2,6,10};
for ( int i = 0; i < array.size() ; i++){
    for( int j = 0; j < array.size()-1; j++){
        if(array[j]> array[j+1]){
            swap(array[j],array[j+1]);
        }
    }
}
for(int n : array){
    cout<< n << endl;
}
    return 0;
}