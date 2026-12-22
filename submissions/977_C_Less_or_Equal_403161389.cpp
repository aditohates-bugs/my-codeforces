#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin >> n >> k;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    sort(arr.begin(),arr.end());
    if(k==0){
        
        if(arr[0]>1) cout << arr[0]-1 << "\n";
        else cout << -1 << "\n";
    }
    else if(k==n){
        cout << arr[n-1] << "\n";
    }
    else{
        if(arr[k-1]==arr[k]){
            cout << -1 << "\n";
        }
        else cout << arr[k-1] << "\n";
    }
}
