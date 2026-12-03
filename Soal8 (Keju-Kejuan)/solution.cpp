#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;

    vector<int> a(n);
    for (int i=0;i<n;i++) {
        cin >> a[i];
    }

    int l = 0, r = a.size() - 1;

    string s = "";
    for (int i = 0; i < n;i++) {
        if (i % 2 == 0) {
            if (a[l] > a[r]) {
                s += 'B';
                l++;
            } else {
                s += 'A';
                r--;
            }
        } else {
            if (a[l] < a[r]) {
                s += 'B';
                l++;
            } else {
                s += 'A';
                r--;
            }
        }
    }
    cout << s << endl;
}
 
int main() {
    solve();
    return 0;
}