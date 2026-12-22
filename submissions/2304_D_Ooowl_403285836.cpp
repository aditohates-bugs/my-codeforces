#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;//n<10^6 && t <10^4
    while(t--){
        int n,k;
        cin >> n >> k;
        string owl;
        cin >> owl;
        //okay so wl at end needed if not there create priority 1 wl, next o create
        //if wl only no possible? gone ig how do we find w l at the end oowlaerwl, what we want w to be near the end and l after it 
        //what if wl oooooooooookm then obv use your ks get the km to wl
        //find scenarious we return zero 1)
        //wait dont we just need the number of o's ?? max sequence of constant o's if no wl
        //before w all o's ?? after that should be 
        //lets see this one oowlooooowl create the wl bro near the end 
        //okay k>2 fuck it last wl and k<2 look for wl 
        int lastl = -1;
        for(int i=0;i<n;i++){
            if(owl[i]=='l') lastl = i;
        }
        int ans =0, c=0;
        for (int i = 0; i < n - 1; i++) {
            if (i >= 1) {
                int costw = (owl[i] != 'w');
                int costl;
                if(lastl>i){
                    costl =0;
                }
                else{
                    costl = 1;
                }

                int rem = k - costw - costl;
                if (rem >= 0) {
                    int x = c + min(rem, i - c);   
                    if (x >= 1) ans = max(ans, x + 2);
                }
            }
            if (owl[i] == 'o') c++;
        }
        cout << ans << "\n";

        /*if(k<2){
            //cant crete own wl try find and see length ahead of o bas;
            int price=0;
            for(int i=0;i<n;i++){
                if(owl[i]=='w'){
                    for(int i=0){

                    }
                }
            }
            
        }
        else{

        }*/
    }
}