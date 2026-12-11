#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;
    int n = s.length();
    int lower = 0;
    int upper = 0;
    for(char ch: s){
        if(islower(ch)) lower++;
        else upper ++;
    }
    if(lower < upper){
        for(int i = 0; i < n; i++){
            s[i] = toupper(s[i]);
        }
    }
    else if(lower >= upper){
        for(int i = 0; i < n; i++){
+1            s[i] = tolower(s[i]);
        }
    }
    cout << s << '\n';
    return 0;
}