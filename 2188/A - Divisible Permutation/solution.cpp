#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v(n+1,0),visited(n+1,0);
    v[n]=n;
    visited[n]=1;
    int i=n-1;
    while(i>0){
        int o1=v[i+1]-i;
        int o2=v[i+1]+i;
        if(o1>0 && visited[o1]==0){
            v[i]=o1;
            i--;
            visited[o1]=1;
        }
        else if(o2<=n && visited[o2]==0){
            v[i]=o2;
            i--;
            visited[o2]=1;
        }
    }
    for(int i=1;i<=n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    solve();
}