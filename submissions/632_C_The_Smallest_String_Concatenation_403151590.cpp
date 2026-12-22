#include<bits/stdc++.h>

using namespace std;

bool comp(string a, string b){
    if(a + b < b + a){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    int n;
    cin >> n;
    vector<string> here;
    while(n--){
        string x;
        cin >> x;
        here.push_back(x);
    }
    sort(here.begin(), here.end(), comp);
    for(int i=0;i<here.size();i++){
        cout << here[i];
    }
    cout << "\n";
}