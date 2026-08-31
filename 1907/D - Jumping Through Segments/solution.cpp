#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
bool check(vector<pair<int,int>>&v,int jump)    {
    int posl=0,posr=0;
    for(int i=0;i<v.size();i++) {
        int l=v[i].first;
        int r=v[i].second;
        if(posl<=l) {
            if(posr+jump>=l) {
                posl=l;
                if(posr+jump>=r)
                posr=r;
                else
                posr=posr+jump;
            }
            else    {
                return false;
            }
        }
        else if(r<posr){
            if(posl-jump<=r)    {
                posr=r;
                if(posl-jump<=l)
                posl=l;
                else
                posl=posl-jump;
            }
            else
            return false;
        }
        else    {
            posl=max(l,posl-jump);
            posr=min(r,posr+jump);
        }
    }
    return true;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
   int n;
   cin>>n;
   vector<pair<int,int>>v;
   int store=0;
   for(int i=0;i<n;i++) {
    int l,r;
    cin>>l>>r;
    store=max(store,r);
    v.push_back({l,r});
   }
   int low=0,high=store;
   while(low<=high) {
    int mid=(low+high)/2;
    if(check(v,mid))    {
        high=mid-1;
    }
    else    {
        low=mid+1;
    }
   }
   cout<<low<<endl;
}