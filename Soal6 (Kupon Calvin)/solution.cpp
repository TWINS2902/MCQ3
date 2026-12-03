#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9;

// dp[x] = banyak kupon minimum untuk membentuk nilai tepat x (INF jika tidak bisa)
vector<int> hitung(const vector<int>& d, const vector<int>& cnt, int S) {
    vector<int> dp(S + 1, INF);
    dp[0] = 0;
    for (int i = 0; i < d.size(); i++) {
        int sisa = cnt[i];
        for (int k = 1; sisa > 0; k <<= 1) {
            int ambil = min(k, sisa);
            sisa -= ambil;
            long long w = 1LL * ambil * d[i];
            if (w > S) break;
            for (int x = S; x >= w; x--)
                if (dp[x - w] + ambil < dp[x]) dp[x] = dp[x - w] + ambil;
        }
    }
    return dp;
}

int main() {
    int M;
    long long H;
    cin >> M >> H;
    vector<int> d(M), a(M), b(M);
    for (auto& x : d) cin >> x;
    for (auto& x : a) cin >> x;
    for (auto& x : b) cin >> x;
    long long S = 0;
    for (int i = 0; i < M; i++) S += 1LL * a[i] * d[i];
    if (S < H) { cout << -1 << "\n"; return 0; }
    vector<int> f = hitung(d, a, S);
    vector<int> g = hitung(d, b, S - H);
    long long ans = INF;
    for (long long x = H; x <= S; x++) if (f[x] < INF && g[x - H] < INF) ans = min(ans, (long long)f[x] + g[x - H]);
    cout << (ans >= INF ? -1 : ans) << "\n";
}
