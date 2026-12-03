#include <bits/stdc++.h>
using namespace std;
#define cy cout << "YES" << endl
#define cn cout << "NO" << endl
 
void solve() {
    int N; long long K; 
    cin >> N >> K;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Mengambil input dlu
    vector<vector<long long>> activities;
    for (int i=0;i<N;i++) {
        string s; getline(cin, s);
        stringstream ss(s);

        vector<long long> a;
        int x;
        while (ss >> x) {
            a.push_back(x);
        }

        activities.push_back(a);
    }

    // Membuat tabel DP
    vector<vector<long long>> dp;
    for (const vector<long long>& a : activities) {
        dp.push_back(vector<long long>(a.size(), 0));
    }

    // Mengisi Row pertama dengan activity di hari 0 
    for (int i = 0; i < activities[0].size(); i++) {
        dp[0][i] = activities[0][i];
    }

    for (int i = 1; i < N; i++) {
        for (int j = 0; j < activities[i].size(); j++) {

            long long bestValue = LLONG_MIN;
            for (int k = 0; k < activities[i-1].size(); k++) {
                if (j == k) continue;
                bestValue = max(bestValue, activities[i][j] + dp[i-1][k]);
            }

            if (bestValue == LLONG_MIN) bestValue = *max_element(dp[i-1].begin(), dp[i-1].end());
            dp[i][j] = bestValue;
        }
    }
        
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < activities[i].size(); j++) {
            cout << dp[i][j] << " ";
        }
        cout << '\n';
    }

    vector<long long> lastRow = dp[N-1];
    long long maxValue = *max_element(lastRow.begin(), lastRow.end());
    cout << maxValue << '\n';
    if (maxValue < K) {
        cy;
    } else {
        cn;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
    // int t; cin >> t; 
    // while (t--) {
    //     solve();
    // }
    return 0;
}