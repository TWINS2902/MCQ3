#include <bits/stdc++.h>
using namespace std;

string printHello(int H, int e, int l, int o, int W, int r, int d) {
    string out = " ";

    if (H >= 1) {
        out = "";
        out += "H";
    } else return out;
    

    if (e >= 1) {
        out += "e";
    } else return out;
    

    if (l >= 1) {
        out += "l";
        l--;
    } else return out;

    if (l >= 1) {
        out += "l";
        l--;
    } else return out;
    

    if (o >= 1) {
        out += "o";
        o--;
    } else return out;

    if (W >= 1) {
        out += "W";
    } else return out;

    if (o >= 1) {
        out += "o";
        o--;
    } else return out;

    if (r >= 1) {
        out += "r";
    } else return out;

    if (l >= 1) {
        out += "l";
        l--;
    } else return out;

    if (d >= 1) {
        out += "d";
        d--;
    } else return out;

    return out;
}

void solve() {
    unordered_map<char, int> words;

    string s; cin >> s;

    for (char c : s) {
        if (c == 'H' || c == 'e' || c == 'l' || c == 'o' || c == 'W' || c == 'r' || c == 'd') words[c]++; 
    }

    int H = words['H'], 
    e = words['e'], 
    l = words['l'], 
    o = words['o'], 
    W = words['W'], 
    r = words['r'], 
    d = words['d'];

    string out = printHello(H, e, l, o, W, r, d);

    cout << out << " " << min({H, e, l/3, o/2, W, r, d});
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}