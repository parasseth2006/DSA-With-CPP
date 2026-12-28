#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
    cin >> n;
    string s;
    cin >> s;
    bool can[105][105][2] = {};
    for (int i = 0; i < n; i++) {
        can[i][i][0] = (s[i] == 'R');
        can[i][i][1] = (s[i] == 'B');
    }
    for (int len = 2; len <= n; len++) {
        for (int l = 0; l + len <= n; l++) {
            int r = l + len - 1;
            for (int k = l; k < r; k++) {
                if (can[l][k][0] && can[k+1][r][0])
                    can[l][r][1] = true;

                if (can[l][k][0] && can[k+1][r][1])
                    can[l][r][1] = true;

                if (can[l][k][1] && can[k+1][r][0])
                    can[l][r][1] = true;

                if (can[l][k][1] && can[k+1][r][1])
                    can[l][r][0] = true;
            }
        }
    }
    vector<int> dp(n + 1, -1e9);
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            if (can[j][i-1][1]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }
    cout << dp[n] << '\n';
    }
    return 0;
}
