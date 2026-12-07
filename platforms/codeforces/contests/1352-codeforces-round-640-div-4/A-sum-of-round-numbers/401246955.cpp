#include<bits/stdc++.h>

using namespace std;


int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> nums;
        vector<int> ens;
        int tens=0;
        while(n!=0){
            int test = n%10;
            if(test !=0){
                nums.push_back(test);
                ens.push_back(tens);
            }
            tens+=1;
            n/=10;
        }
        cout << nums.size()<< "\n";
        for(int i=0; i<nums.size();i++){
            cout << nums[i]* pow(10,ens[i]) << " ";
        }
        cout << "\n";
    }
    
}
