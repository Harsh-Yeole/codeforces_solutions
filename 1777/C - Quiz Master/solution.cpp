#include<bits/stdc++.h>
using namespace std;
#define int long long
bool f(int n,int m,int size,vector<vector<int>>&fact,vector<int>&v){
    int l=0,r=0;
    vector<int>store(m+1,0);
    set<int>s;
    while(r<n){
        if((v[r]-v[l])<=size){
            for(auto it:fact[r]){
                s.insert(it);
                store[it]++;
            }
            r++;
        }
        else{
            for(auto it:fact[l]){
                store[it]--;
                if(store[it]==0)
                s.erase(it);
            }
            l++;
        }
        if(s.size()==m)
        return true;
    }
    return false;
}
void factors(int indx,int n,int m,vector<vector<int>>&fact){
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            if(i<=m)
            fact[indx].push_back(i);
            int of=n/i;
            if(of!=i && of<=m)
            fact[indx].push_back(of);
        }
    }
}
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    int low=0,high=v[n-1]-v[0];
    vector<vector<int>>fact(n);
    for(int i=0;i<n;i++){
        factors(i,v[i],m,fact);
    }
    while(low<=high){
        int mid=(low+high)/2;
        if(f(n,m,mid,fact,v)){
            high=mid-1;
        }
        else
        low=mid+1;
    }
    if(low>(v[n-1]-v[0]))
    low=-1;
    cout<<low<<endl;
}
 
int32_t main(){
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
}