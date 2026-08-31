#include<bits/stdc++.h>
using namespace std;
#define int long long
int f(int n) {
    if (n < 3) return 0;
    
    int result = 1LL;
    for (int i = 0; i < 3; ++i) {
        result *= (n - i);
        result /= (i + 1);
    }
    
    return result;
}
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    unordered_map<int,int>m;
    int mx=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        m[x]++;
        if(m[x]==1)
        v.push_back(x);
        mx=max(x,mx);
    }
    int ans=0;
    for(auto i:v){
        int cal=f(m[i])*6;
        for(int j=1;j*j<=i;j++){
            if(i%j==0){
                if(j!=1 && i*j<=mx && m.count(i/j) && m.count(i*j)){
                cal+=(m[i]*m[i/j]*m[i*j]);
                }
            int of=i/j;
            if(of!=j && (i*of)<=mx && m.count(i*of) && m.count(i/of)){
            cal+=(m[i]*m[i/of]*m[i*of]);
            }
            }
        }
        ans+=cal;
    }
    cout<<ans<<endl;
}
int32_t main(){
    ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}