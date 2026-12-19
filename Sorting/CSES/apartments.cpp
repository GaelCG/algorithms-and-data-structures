#include <iostream>
#include <vector>
#include <algorithm>
#include <filesystem>
#include <fstream>
using namespace std;
namespace fs = std::filesystem;

fs::path findProjectRoot(fs::path start)
{
    error_code error;
    start = fs::absolute(start, error);

    if (error)
    {
        return {};
    }

    if (!fs::is_directory(start, error))
    {
        start = start.parent_path();
    }

    while (!start.empty())
    {
        // Esta carpeta identifica la raíz de tu proyecto.
        if (fs::exists(start / "Sorting" / "CSES" / "apartments.cpp", error))
        {
            return start;
        }

        fs::path parent = start.parent_path();
        if (parent == start)
        {
            break;
        }
        start = parent;
    }

    return {};
}

int main(int argc, char* argv[])
{
#ifndef ONLINE_JUDGE
    fs::path projectRoot;

    if (argc > 0)
    {
        projectRoot = findProjectRoot(argv[0]);
    }

    if (projectRoot.empty())
    {
        projectRoot = findProjectRoot(fs::current_path());
    }

    if (projectRoot.empty())
    {
        cerr << "No se pudo encontrar la raiz del proyecto.\n";
        return 1;
    }

    ifstream inputFile(projectRoot / "input.txt");
    ofstream outputFile(projectRoot / "output.txt");

    if (!inputFile || !outputFile)
    {
        cerr << "No se pudieron abrir input.txt y output.txt.\n";
        return 1;
    }

    streambuf* oldInput = cin.rdbuf(inputFile.rdbuf());
    streambuf* oldOutput = cout.rdbuf(outputFile.rdbuf());
#endif
    int n, m, k;
    vector<int> arr;
    vector<int> brr;

    cin >> n >> m >> k;
    for (int i = 0; i < n; i++)
    {
        int nv;
        cin >> nv;
        arr.push_back(nv);
    }
    for(int i = 0; i< m; i++){
        int mv;
        cin>>mv;
        brr.push_back(mv);       
    }
    sort(arr.begin(),arr.end());
    sort(brr.begin(),brr.end());
    
int apartamento =0, deseo=0, res =0;
while(deseo<n && apartamento<m){
    if(brr[apartamento]<arr[deseo] -k ){
        apartamento++;
        continue;
    }
    else if( brr[apartamento]>arr[deseo] +k ){
        deseo++;
        continue;
    }
    else{
        res++;
         deseo++;
        apartamento++;
    }
}
    cout << res << '\n';

#ifndef ONLINE_JUDGE
    cout.flush();
    cin.rdbuf(oldInput);
    cout.rdbuf(oldOutput);
#endif

    return 0;
}
