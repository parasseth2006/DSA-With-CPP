
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll kf, m, l1, r1, l2, r2;
    cin >> kf >> m >> l1 >> r1 >> l2 >> r2;

    ll a = l1 + 1 - l2;
    ll b = l2 + 1 - l1;

    // First round when Fish cannot move.
    ll tf = LLONG_MAX;

    if (a > 0) {
        tf = (kf - l1 + a - 1) / a;
    }

    // First round when Cat cannot move.
    ll tc = LLONG_MAX;

    if (b > 0) {
        if (m < b) {
            tc = 0;
        } else {
            tc = (m - b) / b + 1;
        }
    }

    // Fish fails first (including a tie).
    ll wz = (tf <= tc ? 0 : 1);

    cout << (wz == 0 ? "Cat" : "Fish") << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
