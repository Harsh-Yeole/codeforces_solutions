#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,k;
    cin>>n>>k;
    vector<int>v;
    map<int,int>m,visited;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        m[x]++;
    }
    sort(v.begin(),v.end());
    vector<int>ans;
    for(int i=0;i<n;i++){
        if(visited[v[i]]==0){
            int total=(k/v[i]);
            if(n-i<total){
                cout<<-1<<endl;
                return;
            }
            int cal=v[i];
            while(cal<=k){
                if(m[cal]==0){
                    cout<<-1<<endl;
                    return;
                }
                cal+=v[i];
            }
            cal=v[i];
            while(cal<=k){
                visited[cal]=1;
                cal+=v[i];
            }
            ans.push_back(v[i]);
        }
    }
    cout<<ans.size()<<endl;
    for(auto it:ans){
        cout<<it<<" ";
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