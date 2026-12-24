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
        map<long long , int> mp;
        for(int i =0; i<n;i++){
            long long x;
            cin >> x;
            mp[x]+=1;
        }
        long long count =0;
        for(auto &it: mp){
            if(it.first >= (1LL<<30)){
                count += (long long)it.second*(it.second-1)/2;
                break;
            }
            if(it.second!=1){
                long long x = it.second-1;
                count +=x;
                it.second =1;
                mp[it.first + (it.first & -it.first)] += x;
            }
        }
        cout << count << "\n";

    }
    
}
