#include <bits/stdc++.h>
 
#include <ios>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <vector>
#include <iostream>
#include <algorithm>
#include <math.h>
#include <sstream>
#include <string>  
#include <cmath>
#include <iomanip> 
#include <bitset>
#include <queue>
#include <climits>
#include <bitset>
#include <numeric>
 
using namespace std;
 
#define INF_INT 1e9
#define py cout << "YES\n"
#define pn cout << "NO\n"
#define ll long long
#define vi vector<int> 
#define vl vector<long> 
#define vs vector<string> 
#define vc vector<char> 
#define vii vector<vector<int>>
#define mii unordered_map<int, int>
#define mib unordered_map<int, bool>
#define mll unordered_map<ll, ll>
#define mci unordered_map<char, int>
#define cy cout << "YES" << endl
#define cn cout << "NO" << endl
 
#define asort(x) sort(x.begin(), x.end())
#define rsort(x) sort(x.rbegin(), x.rend())
#define fori(x) for (int i = 0; i < x; i++) 
#define forj(x) for (int j = 0; j < x; j++) 
 
typedef vii Graph;
const int MOD = 1e9 + 7;

void printMemo(Graph& memo) {
    for (vector<int> row : memo) {
        for (int n : row) {
            cout << n << " ";
        }
        cout << '\n';
    }
}

struct Result {
    int damage;
    bool hasDrain;
    bool flood;
};

int getDamage(char c) {
    if (c == ' ') return 1;
    if (c == '*') return 3;
    if (c == '^') return 5;
    return 0;
}

Result bfs(vector<string>& grid, int N, int startX, int startY) {
    vector<vector<bool>> reachable(N, vector<bool>(N, false));
    vector<vector<bool>> canReachDrain(N, vector<bool>(N, false));

    // BFS 1: mencari semua sel yang dapat dicapai dari lubang.
    queue<pair<int, int>> q;
    q.push({startX, startY});
    reachable[startX][startY] = true;

    int damage = 0;
    bool hasDrain = false;

    int dx[] = {0, 0, 1};
    int dy[] = {-1, 1, 0};

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        // Drainase berada di baris N-1.
        // Mencegah Menghitung damage jika air baru masuk.
        // Damage hanya dihitung untuk sel sebelum drainase.
        if (x != N - 1) {
            if ((x != startX || y != startY) && grid[x][y] != '#' && x != N-1 && y != N-1) {
                damage += getDamage(grid[x][y]);
            }
        } else {
            hasDrain = true;
            continue;
        }

        for (int d = 0; d < 3; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];

            if (nx < 0 || nx >= N || ny < 0 || ny >= N) {
                continue;
            }
            
            if (grid[nx][ny] == '#') {
                continue;
            }
            
            if (reachable[nx][ny]) {
                continue;
            }

            reachable[nx][ny] = true;
            q.push({nx, ny});
        }
    }

    // BFS 2: reverse BFS dari semua drainase.
    // Arah terbalik dari kiri, kanan, bawah adalah kiri, kanan, atas.
    queue<pair<int, int>> rq;

    for (int y = 0; y < N; y++) {
        if (grid[N - 1][y] != '#') {
            canReachDrain[N - 1][y] = true;
            rq.push({N - 1, y});
        }
    }

    int rdx[] = {0, 0, -1};
    int rdy[] = {-1, 1, 0};

    while (!rq.empty()) {
        auto [x, y] = rq.front();
        rq.pop();

        for (int d = 0; d < 3; d++) {
            int nx = x + rdx[d];
            int ny = y + rdy[d];

            if (nx < 0 || nx >= N || ny < 0 || ny >= N)
                continue;

            if (grid[nx][ny] == '#')
                continue;

            if (canReachDrain[nx][ny])
                continue;

            canReachDrain[nx][ny] = true;
            rq.push({nx, ny});
        }
    }

    // Banjir terjadi jika air mencapai sel yang tidak bisa
    // memiliki jalur menuju drainase.
    bool flood = false;

    for (int x = 0; x < N; x++) {
        for (int y = 0; y < N; y++) {
            if (reachable[x][y] && x != N - 1 && !canReachDrain[x][y]) {
                flood = true;
                return {damage, hasDrain, flood};
            }
        }
    }

    return {damage, hasDrain, flood};
}


void solve() {
    int N, K;
    cin >> N >> K;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<string> grid;

    fori(N) {
        string s;
        getline(cin, s);
        grid.push_back(s);
    }
    
    vector<pair<int,int>> holes;
    /*
     * Boundaries Check where wall position is N-1, we will update it to -1 indicating that water 
     * is not possible to go this way.
     */

    // Lubang atas
    for (int j = 0; j < N; j++) {
        if (grid[0][j] != '#')
            holes.push_back({0, j});
    }

    // Lubang kiri dan kanan
    for (int i = 1; i < N - 1; i++) {
        if (grid[i][0] != '#') {
            holes.push_back({i, 0});
        }

        if (grid[i][N - 1] != '#')
            holes.push_back({i, N - 1});
    }

    int answer = 0;
    for (auto [x, y] : holes) {
        Result res = bfs(grid, N, x, y);
        if (res.flood) {
            if (res.damage > K) {
                answer++;
            }
        } else {
            if (!res.hasDrain && res.damage > K) {

                answer++;
            }
        }
    }

    cout << answer;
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