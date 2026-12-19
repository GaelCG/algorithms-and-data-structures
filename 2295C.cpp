 #include <iostream>
  #include <string>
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
          long long x;
          cin >> n >> x;
          string res = "";
          long long prev = 0;
          bool ok = true;
          for (int i = 0; i < n; i++)
          {
              long long a;
              cin >> a;
              if (!ok) continue;

              long long cand[3] = {a, a + x, a * x};
              char ops[3] = {'-', '+', '*'};
              long long best = -1;
              char op = '?';
              for (int k = 0; k < 3; k++)
              {
                  if (cand[k] >= prev && (best == -1 || cand[k] < best))
                  {
                      best = cand[k];
                      op = ops[k];
                  }
              }

              if (best == -1)
                  ok = false;
              else
              {
                  prev = best;
                  res += op;
              }
          }
          if (ok)
              cout << res << "\n";
          else
              cout << -1 << "\n";
      }
      return 0;
  }