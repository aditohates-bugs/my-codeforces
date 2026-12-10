#include<bits/stdc++.h>

using namespace std;


int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;
        int arr[n];
        int counte = 0;
        int counto = 0;
        int ans=0;
        for(int i=0;i<n;i++){
            cin >> arr[i];
            if(arr[i]%2==0){
                if(counto>1){
                    ans+= counto -1;
                }
                counte+=1;
                counto=0;
         
            }
            else{
                if(counte>1){
                    ans += counte-1;
                }
                counto+=1;
                counte=0;
            }
        }
        if(counte>1){
            ans += counte-1;
        }
        if(counto>1){
            ans += counto-1;
        }
        cout << ans <<"\n";


    }


}
