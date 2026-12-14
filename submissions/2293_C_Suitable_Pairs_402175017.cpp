#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int arr[n];

        for(int i=0;i<n;i++){
            cin >> arr[i];
        }
        map<int, int> freq; 
        long long ans = 0;
        int L = 0;

        for (int j = 0; j < n; j++) {
        
            ans += freq[arr[j]];

            if (L > 0 && arr[L - 1] == arr[j]) {
                ans++;
            }
            freq[arr[j]]++;

        
            while (freq[arr[j]] > 1) {
                freq[arr[L]]--;
                L++;
            }
        }
        cout << ans << "\n";
        
    }
}