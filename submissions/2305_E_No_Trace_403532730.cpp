#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        int swap=0;
        long long cur =0;
        long long ans = 0;
        map<pair<int,long long>, long long> mp;
        mp[{0,0}] = 1;
        for(int i=0;i<n;i++){
            char c;
            cin >> c;
            if(c== 'S'){
                swap ^= 1;
                cur = -cur;
            }
            else{
                long long x;
                cin >> x;
                cur+=x;
            }
            ans += mp[{swap,cur}];
            mp[{swap,cur}]++;
        }
        cout << ans << "\n";

        /*
        vector<int> logS;
        vector<pair<int, int>> logT(n);
        for(int i=0;i<n;i++){
            if(A==0 && B==0){
                count +=1;
            }
           char c;
           cin>> c;
           if(c=='S'){
            logS.push_back(i);
           }
           else{
            int x;
            cin>> x;
            logT.push_back(make_pair(i,x));
           }
        }

            situations traceless
            1)even T sum 0
            2)T S odd number of times T then S odd num before and after
        */
    }

}
