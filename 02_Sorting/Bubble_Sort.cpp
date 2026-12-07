#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {4,2,5,7,1,8,9};
    int n = arr.size();
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-1-i; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    cout <<"Sorted Array:\n";
    for(auto it: arr){
        cout << it << " ";
    }
    return 0;
}