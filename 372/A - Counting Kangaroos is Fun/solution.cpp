#include <bits/stdc++.h>
using namespace std;
#define int long long
bool check(int n,int mid,vector<int>&v){
    int cnt=0;
    int l=0,r=mid;
    while(r<n && l<r && l<mid){
        if((2*v[l])<=v[r]){
            l++;
            r++;
            cnt++;
        }
        else{
            r++;
        }
    }
    if(cnt>=mid)
    return true;
    else
    return false;
}
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    int low=0,high=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(check(n,mid,v))
        low=mid+1;
        else
        high=mid-1;
    }
    int ans=n-high;
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    //cin >> t;
    while (t--) 
    solve();
}