#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){//1<a<10^9 and 2<n<50
        int n;
        cin >> n;
        //get max into least altercations as possible that your ans;
        // situations a,max,b situations a,max; max, b.
        int max = -1;
        int max_cur = -1;
        int arr[n];
        bool spe=false; // 0 or n bool

        for(int i=0;i<n;i++){
            cin >> arr[i];
            if(arr[i]==max){
                if(i==0 || i==n-1){
                    spe =true;
                }
            }
            else if(arr[i]>max){
                max = arr[i];
                if(i!=0 && i!= n-1){
                    spe = false;
                }
                else{
                    spe = true;
                }
            }


        }
        if(spe){
            cout << max-1<<"\n";
        }
        else{
            cout << max-2<< "\n";
        }
    }
}
