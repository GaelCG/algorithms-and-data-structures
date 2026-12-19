#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main()
{
#ifdef LOCAL
    IO;
#endif
int n,num;
set<int> st;
cin>>n;
for (int i = 0; i<n; i++){
    cin>>num;
    st.insert(num);
}
cout<<st.size()<<endl;
return 0;
}