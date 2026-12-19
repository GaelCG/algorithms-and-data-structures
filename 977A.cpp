#include <iostream>
using namespace std;
int main(){
#ifdef LOCAL
    IO;
#endif
int c,k;
cin>>c>>k;
int num = c;
for(int i = 0; i < k; i++){
    if(num % 10 == 0){
        num = num / 10;
        continue;
    }
    num--;

}
cout<<num;
    return 0;
}