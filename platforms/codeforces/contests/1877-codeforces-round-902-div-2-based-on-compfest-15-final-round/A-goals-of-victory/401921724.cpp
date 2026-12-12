#include<bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int sum =0;
        for(int i=1;i<n;i++){
            int x;
            cin >> x;
            sum += x;
        }
        sum *= (-1);
        cout << sum << "\n";
    }
}
