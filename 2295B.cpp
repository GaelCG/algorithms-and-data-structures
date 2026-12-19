#include <iostream>
  #include <vector>
  using namespace std;
  int main()
  {
  #ifdef LOCAL
      IO;
  #endif
      int t;
      cin >> t;
      while (t--)
      {
          int n;
          cin >> n;
          vector<int> pos(n + 1);
          for (int i = 1; i <= n; i++)
          {
              int p;
              cin >> p;
              pos[p] = i;
          }
          long long total = 0;
          int cur = 1;
          for (int v = n; v >= 1; v--)
          {
              total += abs(pos[v] - cur);
              cur = pos[v];
          }
          cout << total << "\n";
      }
      return 0;
  }