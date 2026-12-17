#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        int k;
        cin >> n;
        cin >> k;
        vector<int>arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        bool present = false;
        for(int i = 0; i < n; i++){
            if(arr[i] == k){
                present = true;
                break;
            }
            else {
                continue;
            }
        }
        if(present){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
    return 0;
}