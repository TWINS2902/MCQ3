#include <bits/stdc++.h>
using namespace std;

void solve() {
    int HH , MM;
    char colon;
    cin >> HH >> colon >> MM;
 
    double minute_angle = 6.0 * MM;
    double hour_angle = 30.0 * (HH % 12) + 0.5 * MM;
 
    cout << fixed << setprecision(10) << hour_angle << " " << minute_angle;
}
 
int main() {
    solve();
    return 0;
}