#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s; cin >> s;
    int n = s.size();
    unordered_map<char, int> counter;

    for (char c : s) {
        counter[c]++;
    }

    for (pair<char, int> p : counter) {
        char c = p.first; int count = p.second;

        double freq = (double)count / n * 100;

        cout << c << ":" << fixed << setprecision(2) << freq << "%" << "\n";
    }
}
 
int main() {
    int t; cin >> t;

    while(t--) {
        solve();
    }
    return 0;
}