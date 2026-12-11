#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>pos(n+1);
        for(int i = 1; i <= n; i++){
            int x;
            cin >>x;
            pos[x] = i;
        }
        long long res = abs(pos[n]-1);
        for(int i = n-1; i >= 1; i--){
            res += abs(pos[i] - pos[i+1]);
        }
        cout << res << '\n';
    }
    return 0;
}