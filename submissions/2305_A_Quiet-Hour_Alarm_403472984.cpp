#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        int count = 1;
        int cur = a;
        if(l<= cur && cur <=r){
            cur = r+1;
        }
        while(count < k){
            cur+=d;
            if(l<= cur && cur <=r){
                cur = r+1;
            }
            
            count +=1; 
            
        }

        cout << cur << "\n";

    }
}