#include<bits/stdc++.h>

using namespace std;

int main(){
    int q;
    cin >> q;
    while(q--){
        int n;
        cin >> n;
        unordered_map<char, int> freq;
        for(int i=0;i<n;i++){
            char tar;
            cin >> tar;
            freq[tar]+=1;
        }
        for(int i=0;i<n;i++){
            char tar;
            cin >> tar;
            freq[tar]-=1;
            if(freq[tar]==0){
                freq.erase(tar);
            }
        }
        if(freq.empty()){
            cout << "YES"<<"\n";
        }
        else{
            cout << "NO"<< "\n";
        }
    }
}
