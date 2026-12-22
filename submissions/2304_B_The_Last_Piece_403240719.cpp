#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);//t<10^4 s<50 

    int t;
    cin >>t;

    while(t--){
        string s;
        cin >> s;
        if('L' == s[s.size()-1]){
            cout << -1 <<"\n";
        }
        else{
            long long choc = 1;
            for(int i = s.size()-1 ; i>=0; i--){
                char c = s[i]; 
                if(c =='S'){
                    choc = 2*choc + 1;
                }
                else{
                    choc = choc +1;
                }
                
            }
            cout << choc << "\n";
        }
    }
    
}
