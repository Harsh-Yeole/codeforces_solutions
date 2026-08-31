#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,s,x;
    cin>>n>>s>>x;
    vector<int>v;
    int sum=0;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        v.push_back(a);
        sum+=a;
    }
    int dif=s-sum;
    if(dif%x!=0 || dif<0){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
    return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}