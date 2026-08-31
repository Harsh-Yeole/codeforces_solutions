#include <bits/stdc++.h>
using namespace std;
#define int long long
int f(int dif){
    if(dif<=0)
    return 0;
    else if(dif==1 || dif==2)
    return 1;
    else
    return (dif+2)/3;
}
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int>pos;
    for(int i=0;i<n;i++){
        if(s[i]=='1'){
            pos.push_back(i);
        }
    }
    int ans=pos.size();
    if(pos.size()==0){
        ans=f(n);
        cout<<ans<<endl;
        return;
    }
    for(int i=1;i<pos.size();i++){
        int dif=pos[i]-pos[i-1]-3;
        ans+=f(dif);
    }
    int dif=pos[0];
    dif--;
    ans+=f(dif);
    dif=n-1-pos[pos.size()-1];
    dif--;
    ans+=f(dif);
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