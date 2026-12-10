#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        int k;
        cin >> n >> k;
        vector<int>arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        vector<int>copy = arr;
        sort(copy.begin(), copy.end());
        if(k > 1 || arr == copy){
            cout <<"YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
    return 0;
}