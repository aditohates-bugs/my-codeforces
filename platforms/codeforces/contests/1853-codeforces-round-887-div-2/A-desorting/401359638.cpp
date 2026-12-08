#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int prev;
        cin >> prev;
        int ans=2;
        int maxn= INT_MAX;
        for(int i=1; i<n;i++){
            int cur;
            cin >> cur;
            if(prev > cur ){
                ans =0;
            }
            else{
                maxn = min(cur-prev, maxn);
            }
            prev = cur;
        }
        if(ans!=0){
            ans = maxn/2 +1;
        }


        cout << ans << "\n";    
    }
}
