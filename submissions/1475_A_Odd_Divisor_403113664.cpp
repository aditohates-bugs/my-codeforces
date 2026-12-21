#include<bits/stdc++.h>

using namespace std;

string check(long long n){
    
    while(n!=1 && n%2==0){
        n/=2;
    }
    if(n==1){
        return "NO\n";
    }
    else{
        return "YES\n";
    }
}
int main(){
    cin.tie(0); cout.tie(0);

    int t;//1<t<10^4
    cin >>t;// 2<n<10^14
    while(t--){
        long long n;
        cin >> n;
        cout << check(n);
    }
}