#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        long long best = 0;
        for (int p = 0; p <= i + 1; p++) {
            long long sum = 0;
            int mx = 0;
            for (int j = 0; j <= i + 1; j++) {
            if (j == p) {
                mx = max(mx, x);
            } else {
                int idx = (j < p) ? j : j - 1;
                mx = max(mx, a[idx]);
            }
            sum += mx;
            }
            best = max(best,sum);
        }
        cout << best << " ";
    }
    cout << "\n";
}
int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
    return 0;
}
