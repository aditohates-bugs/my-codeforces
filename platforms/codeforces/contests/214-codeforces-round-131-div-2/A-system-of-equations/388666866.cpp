// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;
int solve(int n, int m){
    int count =0;
    for(int i=0;i<=sqrt(n);i++){
        int b = n - i*i;

        if(b*b +i == m){
            count++;
        }
    }
    return count;
}
int main() {
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    // Write C++ code here
    int n,m;
    cin >> n >> m;
    cout << solve(n,m);
}
