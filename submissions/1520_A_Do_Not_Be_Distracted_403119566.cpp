#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >>t;
    while(t--){
        int n;
        cin >> n;
        bool success = true;
        vector<int> last(26, -2);   
        for(int i=0;i<n;i++){
            char c;
            cin>> c;                
            int k = c - 'A';
            if(last[k] != -2 && last[k] != i-1) success = false;
            last[k] = i;
        }
        cout << (success ? "YES\n" : "NO\n");
    }
}