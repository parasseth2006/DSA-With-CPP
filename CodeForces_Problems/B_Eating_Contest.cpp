#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin>> n >> m;
        int x,y;
        cin >> x  >> y;
        int res = min({x,y,n-x+1,m-y+1})-1;
        if(res % 2 == 0){
            cout << "Alice\n";
        }
        else{
            cout <<"Bob\n";
        }

    }
    return 0;
}