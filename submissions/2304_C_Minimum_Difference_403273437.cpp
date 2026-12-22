#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n,s;
        cin >> n >> s;
        int sum_n = n*(n+1);
        sum_n/=2;
        if(sum_n > s){
            //bro didnt  survive the min
            cout << -1 <<"\n";
        }
        else{
            long long sums=0;
            int ans[n];
            int big =s;
            for(int i=0;i<n;i++){
                sums += big;
                ans[i]=big;
                big-=1;

            }
            long long diff = sums - s;
            long long times = diff/n;
            long long remains = diff % n;
            for(int i=0;i<n;i++){
                ans[i]= ans[i] - times;
            }
            for(int i=1;i<=remains;i++){
                ans[n-i]-=1;
            }
            for(int i=0;i<n;i++){
                cout << ans[i] << " ";
            }
            cout << "\n";

        }
    }
}
    
