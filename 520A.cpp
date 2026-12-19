#include <iostream>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif
int n;
cin>>n;
string s;
cin>>s;
if(n<26){cout<<"NO";return 0;};
bool vistas[26] = {false};
int contador = 0;
for (unsigned char c : s) {
        if (std::isalpha(c)) {
            int pos = std::tolower(c) - 'a';
            if (!vistas[pos]) {
                vistas[pos] = true;
                contador++;
                if (contador == 26){cout<<"YES";return 0;}; 
            }
        }
    }
cout<<"NO";
return 0;
}
