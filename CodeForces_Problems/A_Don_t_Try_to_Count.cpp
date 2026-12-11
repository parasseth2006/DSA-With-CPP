#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, m;
        cin >> n >> m;

        string x, s;
        cin >> x >> s;

        int cnt = 0;
        int ans = -1;

        while(true) {
            if(x.find(s) != string::npos) {
                ans = cnt;
                break;
            }

            // No need to double further once this length is reached
            if(x.size() >= n + m - 1) {
                break;
            }

            x += x;
            cnt++;
        }

        cout << ans << '\n';
    }

    return 0;
}