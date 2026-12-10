#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin >> n >> x;
        vector<int>arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        int fuel = abs(0 - arr[0]);
        for(int i = 0; i < n-1; i++){
            int diff = abs(arr[i] - arr[i+1]);
            fuel = max(fuel, diff);
        }
        int final = 2 * (x - arr[n-1]);
        fuel = max(fuel, final);
        cout << fuel << '\n';
    }
    return 0;
}