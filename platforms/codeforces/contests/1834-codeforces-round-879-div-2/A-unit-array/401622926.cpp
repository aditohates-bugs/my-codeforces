#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >>t;

    while(t--){
        int n;
        cin >> n;
        int ans=0;
        int sum = 0;
        int prod =1;
        while(n--){
            int x;
            cin >> x;
            sum +=x;
            prod *=x;
        }
        if(prod<0){
            sum+=2;
            ans+=1;
        }
        if(sum<0){
            int needed = (-sum + 1) / 2; 
            ans += needed;
            if (needed % 2 == 1) {
                ans += 1; 
            }
        }
        cout << ans << "\n";
    }
}
