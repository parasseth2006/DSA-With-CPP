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
        int ans = 0;
        for(int i = 0; i < n; i++){
            bool can = false;
            for(int j = 0; j < i; j++){
                for(int k = j; k < i; k++){
                    if(arr[j]+arr[k] == arr[i]){
                        can = true;
                        break;
                    }
                }
                if(can) break;
            }
            if(can) ans++;
        }
        cout << ans << endl;
    }
    return 0;
}