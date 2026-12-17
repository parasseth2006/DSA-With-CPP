#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    unordered_map<int, int> last;
    int left = 0;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        if (last.count(a[i]) && last[a[i]] >= left) {
            left = last[a[i]] + 1;
        }
        if (last.count(a[i])) {
            ans++;
        }
        last[a[i]] = i;
    }
    cout << ans << '\n';
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
