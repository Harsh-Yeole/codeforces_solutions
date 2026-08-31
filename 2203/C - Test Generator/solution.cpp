#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int s,m;
    cin>>s>>m;
    vector<int>v,vdash;
    int i=1LL;
    while(i<=m){
        if(m&i)
        v.push_back(i);
        i=i*2;
    }
    i=1LL;
    while(i<=s){
        if(s&i)
        vdash.push_back(i);
        i=i*2LL;
    }
    for(auto it:vdash){
        int indx=upper_bound(v.begin(),v.end(),it)-v.begin()-1;
        if(indx==-1){
            cout<<-1<<endl;
            return;
        }
    }
    sort(v.begin(),v.end(),greater<int>());
    int low=0,high=(s);
    while(low<=high){
        int mid=(low+high)/2;
        int n=mid;
        int total=0LL;
        for(auto it:v){
            int req=((s-total)/it);
            int cal=min(req,n)*it;
            total+=cal;
        }
        if(total<s)
        low=mid+1;
        else
        high=mid-1;
    }
    cout<<low<<endl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}