#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    
    while(t--){
        string s;
        cin >> s;
        long long x = 1;
        int n = s.length();
        bool p = true;
        for(int i = n-1; i >= 0; i--){
            if(s[i] == 'S'){
                x = 2*x + 1;
            }
            else{

                if(x == 1){
                p = false;
                break;
                }
            x++;
            }
        }
        if(p)
        cout << x << endl;
        else cout << -1 << endl;
    }
    return 0;
}