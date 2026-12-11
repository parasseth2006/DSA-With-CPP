#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n ,x ;
        cin >> n >> x;
        vector<long long>arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        string res;
        res.push_back('-');
        for(int i = 1; i < n; i++){
            if (arr[i] >= arr[i-1]) {
                res.push_back('-');
            }
            else {
                long long add = arr[i] + x;
                long long mul = arr[i] * x;
                if (add >= arr[i-1] && mul >= arr[i-1]) {
                    if (add <= mul) {
                        arr[i] = add;
                        res.push_back('+');
                    }
                    else {
                        arr[i] = mul;
                        res.push_back('*');
                    }
                }
                else if (add >= arr[i-1]) {
                    arr[i] = add;
                    res.push_back('+');
                }
                else if (mul >= arr[i-1]) {
                    arr[i] = mul;
                    res.push_back('*');
                }
                else {
                    break;
                }
            }
        }
        if(n == res.size()){
            cout << res << endl;
        }
        else cout << -1 << endl;
    }
}