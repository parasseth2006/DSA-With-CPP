#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int>arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        int ans = INT_MAX;
        for(auto x : arr){
            if(x % 3 != 2){
                ans = min(ans,x);
            }
        }
        if(ans == INT_MAX){
            cout << -1 << endl;
        }
        else{
            cout << ans << endl;
        }
    }
}
