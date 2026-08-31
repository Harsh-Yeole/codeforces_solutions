#include <bits/stdc++.h>
using namespace std;
#define int long long
using namespace std;
void solve() {
    int n;
    cin>>n;
    vector<int>v,pre;
    int sum=0;
    pre.push_back(sum);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
        pre.push_back(sum);
    }
    string s;
    cin>>s;
    vector<int>vl,vr;
    for(int i=0;i<s.size();i++){
        if(s[i]=='L')
        vl.push_back(i+1);
        else
        vr.push_back(i+1);
    }
    if(vl.size()==0 || vr.size()==0){
        cout<<0<<endl;
        return;
    }
    int l=0,r=vr.size()-1;
    int ans=0;
    while(l<vl.size() && r>=0 && vl[l]<vr[r]){
        int cal=pre[vr[r]]-pre[vl[l]-1];
        ans+=cal;
        l++;
        r--;
    }
    //cout<<pre[n]<<endl;
    cout<<ans<<endl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}