#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int>ans(n+1,-1);
    int mx=v[n-1];
    for(int i=n-2;i>=0;i--){
        mx=max(mx,v[i]);
        if(mx!=v[i])
        ans[v[i]]=mx;
    }
    set<int>a,b;
    int cnt=0;
    a.insert(v[0]);
    for(int i=1;i<n;i++){
        if(ans[v[i]]!=-1)
        a.insert(v[i]);
        else{
            if(b.size()==0)
            cnt++;
            else{
                for(auto it:b){
                    if (it >= v[i]) {
                        break;
                    }
                    if(ans[it]!=v[i]){
                        ans[v[i]]=it;
                        break;
                    }
                }
                if(ans[v[i]]==-1)
                cnt++;
            }
            b.insert(a.begin(),a.end());
            a.clear();
        }
    }
    int c=0;
    for(int i=1;i<=n;i++){
        if(ans[i]==-1)
        c++;
        //cout<<ans[i]<<" ";
    }
    //cout<<endl;
    if(c>=2){
        cout<<"No"<<endl;
    }
    else{
        cout<<"Yes"<<endl;
        for(int i=0;i<n;i++){
            if(ans[i]!=-1){
                cout<<ans[i]<<" "<<i<<endl;
            }
        }
        return;
    }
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