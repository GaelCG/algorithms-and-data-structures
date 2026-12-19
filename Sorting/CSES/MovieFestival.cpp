#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
#ifdef LOCAL
    IO;
#endif

    int n;
    cin>> n;
    vector<pair<int,int>>movies(n);
    for(int i = 0; i < n; i++){
        cin>>movies[i].first>>movies[i].second;
    }
    sort(movies.begin(), movies.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second;
    });
    int cont =0, lastMovie =0 ;

    for( const auto& movie: movies ){
       
        if(movie.first >= lastMovie){
            cont++;
            lastMovie = movie.second;
        }
       
    }
    cout<<cont;
    return 0;

}