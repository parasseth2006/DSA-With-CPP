
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> v(n);
    for (auto &x : v) cin >> x;

    if (k == 0) {
        cout << -1 << '\n';
        return;
    }

    if (k == 1) {
        cout << 0 << '\n';
        return;
    }

    int common = 0;

    for (int b = 19; b >= 0; b--) {
        int temp = common | (1 << b);

        map<int, int> cnt;

        for (int x : v) {
            cnt[x & temp]++;
        }

        bool ok = false;

        for (auto p : cnt) {
            if (p.second >= k) {
                ok = true;
                break;
            }
        }

        if (ok) {
            common = temp;
        }
    }

    int ans = ((1 << 20) - 1) ^ common;

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
