#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        map<int, int> mp;

        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
            mp[x]++;
        }

        if(mp.size() == 1) {
            cout << "Yes\n";
        }
        else if(mp.size() == 2) {
            auto it = mp.begin();
            int a = it->second;
            it++;

            int b = it->second;

            if(abs(a - b) <= 1) {
                cout << "Yes\n";
            }
            else {
                cout << "No\n";
            }
        }
        else {
            cout << "No\n";
        }
    }

    return 0;
}