#include<bits/stdc++.h>

using namespace std;

int main(){
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;

    while(t--){
        string cur;
        cin >> cur;
        if(cur.size()>10){
            cout << cur[0] << to_string(cur.size()-2)<<cur[cur.size()-1] << "\n";
        }
        else{
            cout << cur << "\n";
        }
    }
}
