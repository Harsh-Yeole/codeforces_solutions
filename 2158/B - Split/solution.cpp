#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    map<int,int>m;
    for(int i=0;i<2*n;i++){
        int x;
        cin>>x;
        m[x]++;
    }
    vector<int>v;
    int ans=0,e=0,o=0;
    for(auto it:m){
        if(it.second%2==0){
            v.push_back(it.second);
        }
        else{
            ans++;
            o++;
        }
    }
    int cnt=0;
    for(auto it:v){
        int num=it/2;
        if(num%2){
            ans+=2;
        }
        else{
            cnt++;
        }
    }
    ans+=4*(cnt/2);
    cnt=cnt%2;
    if(cnt && o>=2){
        ans+=2;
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