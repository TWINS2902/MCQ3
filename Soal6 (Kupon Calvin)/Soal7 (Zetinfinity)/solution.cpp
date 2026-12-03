#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;

    vector<int> a(n);
    for (int i=0;i<n;i++) {
        cin >> a[i];
    }

    for(int i = 0; i < n / 2; i++){
        if(a[i] <= n) {
            cout << "Zetifinity";
            return;
        }
    }

    for(int i = n / 2; i < n; i++){
        if(a[i] != i + 1 and a[i] <= n) {
            cout << "Zetifinity";
            return;
        }
    }

    cout << "Zetossible";
}
 
int main() {
    solve();
    return 0;
}