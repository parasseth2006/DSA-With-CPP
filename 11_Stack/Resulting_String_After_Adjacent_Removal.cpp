#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char it: s){
            if(!st.empty() && (abs(it - st.back()) == 1 || abs(it - st.back()) == 25 )){
                st.pop_back();
            }
            else st.push_back(it);
        }
        return st;
    }
};
int main(){
    return 0;
}