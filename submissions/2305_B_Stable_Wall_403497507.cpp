#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<pair<int,string>> mp;
        for(int i=0;i<n;i++){
            string x;
            cin >> x;
            int count =0;
            for(int j=0;j<m;j++){
                if(x[j] == '#'){
                    count +=1;
                }
            }
            mp.push_back({count,x});
        }
        sort(mp.begin(),mp.end());
        bool flag = true;
        for(int i=0;i<n-1;i++){
            for(int j=0;j<m;j++){
                if(mp[i].second[j]== '#'){
                    if(mp[i+1].second[j]=='.'){
                        flag = false;
                        break;
                    }
                }
            }
        }
        if(flag){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
}
