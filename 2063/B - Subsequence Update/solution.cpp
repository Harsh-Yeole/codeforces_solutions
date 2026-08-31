#include <bits/stdc++.h>>
using namespace std;
#define int long long 
void solve() {
    int n,l,r;
    cin>>n>>l>>r;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x*1LL);
    }
    vector<int>a,b,c;
    int sum=0*1LL;
    for(int i=0;i<l-1;i++){
        a.push_back(v[i]);
    }
    for(int i=l-1;i<r;i++){
        b.push_back(v[i]);
        sum+=(v[i]*1LL);
    }
    for(int i=r;i<n;i++){
        c.push_back(v[i]);
    }
    sort(a.begin(),a.end());
    sort(c.begin(),c.end());
    sort(b.begin(),b.end(),greater<int>());
    int il=0,ir=0;
    int mn=sum*1LL;
    int add=0*1LL,dif=0*1LL;
    while(il<a.size() && ir<b.size()){
        if(a[il]<b[ir]){
            dif+=b[ir];
            add+=a[il];
            il++;
            ir++;
        }
        else
        break;
    }
    int cal=(sum-dif)+add;
    mn=min(mn,cal);
    add=0*1LL,dif=0*1LL;
    il=0,ir=0;
    while(il<b.size() && ir<c.size()){
        if(b[il]>c[ir]){
            add+=c[ir];
            dif+=b[il];
            il++;
            ir++;
        }
        else
        break;
    }
    cal=(sum-dif)+add;
    mn=min(mn,cal);
    cout<<mn<<endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}