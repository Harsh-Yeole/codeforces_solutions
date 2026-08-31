#include<bits/stdc++.h>
using namespace std;
long long cal(vector<int>v){
        vector<int>pre;
        pre.push_back(v[0]);
        for(int i=1;i<v.size();i++){
            pre.push_back(max(v[i],pre[i-1]));
        }
        vector<int>suf(v.size(),0);
        int n=v.size();
        suf[n-1]=(v[n-1]);
        for(int i=n-2;i>=0;i--){
            suf[i]=(max(v[i],suf[i+1]));
        }
        long long ans=0LL;
        for(int i=0;i<n-1;i++){
            ans+=1LL*min(pre[i],suf[i+1]);
        }
        return ans;
}
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<long long>ans;
    for(int i=0;i<n;i++){
        vector<int>temp;
        temp.push_back(v[i]);
        int j=(i+1)%n;
        while(j!=i){
            temp.push_back(v[j]);
            j=(j+1)%n;
        }
        ans.push_back(cal(temp));
    }
    for(auto it:ans){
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