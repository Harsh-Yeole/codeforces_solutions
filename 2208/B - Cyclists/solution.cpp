#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,k,p,m;
    cin>>n>>k>>p>>m;
    queue<pair<int,int>>v;
    int mn=INT_MAX;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(i!=p-1)
        v.push({0,x});
        else
        v.push({-1,x});
        mn=min(mn,x);
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    int i=0;
    while(k--){
        pq.push(v.front());
        v.pop();
    }
    int sum=0,ans=0;
    while(sum<m && (m-sum)>=mn){
        int node=pq.top().second;
        int type=pq.top().first;
        if(type==0){
            if(sum+node>m){
                break;
            }
            else{
                sum+=node;
                v.push(pq.top());
                pq.pop();
                pq.push(v.front());
                v.pop();
            }
        }
        else{
            if(sum+node>m)
            break;
            else{
                ans++;
                sum+=node;
                v.push(pq.top());
                pq.pop();
                pq.push(v.front());
                v.pop();
            }
        }
    }
    cout<<ans<<endl;
    return;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) solve();
    }
    return 0;
}