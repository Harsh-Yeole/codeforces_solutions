#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    set<int>s;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        s.insert(x);
    }
    sort(v.begin(),v.end());
    vector<int>visited(n+1,0);
    int cnt=0;
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
    for(int i=0;i<n;i++){
        if(v[i]<=n && visited[v[i]]==0){
            pq.push({1,v[i]});
            visited[v[i]]=1;
            cnt++;
        }   
    }
    while(!pq.empty() && cnt<n){
        int step=pq.top()[0];
        int num=pq.top()[1];
        pq.pop();
        for(auto it:s){
            if(it==1)
            continue;
            int cal=num*it;
            if(cal>n)
            break;
            if(cal<=n && visited[cal]==0){
                visited[cal]=step+1;
                pq.push({step+1,cal});
                cnt++;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(visited[i]==0)
        visited[i]=-1;
        cout<<visited[i]<<" ";
    }
    cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}