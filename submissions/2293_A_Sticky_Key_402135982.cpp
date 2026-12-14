#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int ans = 0;
        char prev = 'A';
        int count = 0;
        bool taken = false;
        for(int i=0;i<(n+1);i++){
            char c;
            cin >> c;
            if(c==prev){
                count += 1;
                if(count>=2){
                    
                    if(!taken){
                        taken=true;
                        ans+=1;
                    }
                    
                }
                
            }
            else{
                
                prev = c;
                count = 1;
                taken = false;
            }
            
        }

        cout << ans << "\n";
    }
}