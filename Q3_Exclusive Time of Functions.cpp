#include <vector>
#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> tiempo(n, 0);
        stack<int> pila;
        int previo = 0;

        for (const string& log : logs) {
            size_t primero = log.find(':');
            size_t segundo = log.find(':', primero + 1);

            int id = stoi(log.substr(0, primero));
            string evento = log.substr(
                primero + 1, segundo - primero - 1
            );
            int t = stoi(log.substr(segundo + 1));

            if (evento == "start") {
                if (!pila.empty()) {
                    tiempo[pila.top()] += t - previo;
                }

                pila.push(id);
                previo = t;
            } else {
                tiempo[pila.top()] += t - previo + 1;
                pila.pop();
                previo = t + 1;
            }
        }

        return tiempo;
    }
};