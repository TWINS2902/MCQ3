#include <bits/stdc++.h>
using namespace std;

int main() {
    int K, T, E, Q;
    cin >> K >> T;
    cin >> E;
    cin >> Q;

    if (K >= Q - E && K <= Q && T >= Q - E && T <= Q) {
        cout << "Lagau\n";
    } else {
        cout << "Tidak Lagau\n";
    }

    return 0;
}