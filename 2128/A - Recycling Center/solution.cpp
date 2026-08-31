#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,c;
    cin>>n>>c;
    vector<int>v;
    int ans=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x>c)
        ans++;
        else
        v.push_back(x);
    }
    sort(v.begin(),v.end(),greater<int>());
    int p=1;
    for(int i=0;i<v.size();i++){
        int num=v[i]*p;
        if(num>c){
            ans++;
            continue;
        }
        else{
            p=p*2LL;
        }
    }
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    solve();
}