#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,d,k;
    cin>>n>>d>>k;
    vector<int>v(n+1,0),end(n+1,0);
    for(int i=0;i<k;i++){
        int l,r;
        cin>>l>>r;
        v[l]+=1;
        end[r]+=1;
    }
    int sum=0,s=0;
    for(int i=1;i<=n;i++){
        sum+=v[i];
        v[i]=sum;
        s+=end[i];
        end[i]=s;
    }
    int mn=INT_MAX,mx=INT_MIN;
    int mother,brother;
    for(int i=1;i<=n-d+1;i++){
        int indx=i+d;
        int cal=v[indx-1]-end[i-1];
        if(cal<mn){
            mn=cal;
            mother=i;
        }
        if(cal>mx){
            mx=cal;
            brother=i;
        }
    }
    cout<<brother<<" "<<mother<<endl;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}