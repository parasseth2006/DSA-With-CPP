
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    if (k > n + 1) {
        cout << "NO\n";
        return;
    }

    if (k == 1) {
        cout << "YES\n1\n" << (1LL << n) << "\n";
        return;
    }

    int len = k;

    if ((n - len + 1) % 2 == 0) {
        len--;
    }

    vector<long long> ans;

    ans.push_back(1);

    if (len >= 2) {
        ans.push_back(3);
    }

    while ((int)ans.size() < len) {
        ans.push_back(ans.back() * 2);
    }

    long long xr = 0;

    for (long long x : ans) {
        xr ^= x;
    }

    long long last = (1LL << n) ^ xr;

    ans.push_back(last);

    cout << "YES\n";
    cout << ans.size() << "\n";

    for (auto x : ans) {
        cout << x << " ";
    }

    cout << "\n";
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
