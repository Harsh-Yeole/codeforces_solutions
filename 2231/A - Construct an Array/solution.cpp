#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>ans;
    int num=2*n;
    while(n--){
        ans.push_back(num);
        num--;
    }
    for(auto &it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}