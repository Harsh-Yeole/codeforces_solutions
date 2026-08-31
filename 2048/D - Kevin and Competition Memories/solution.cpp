#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,m;
    cin>>n>>m;
    vector<int>a,b;
    int kevin=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(i==0){
            kevin=x;
        }
        a.push_back(x);
    }
    sort(a.begin(),a.end());
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        if(x<=kevin){
            b.push_back(0);
        }
        else{
            int cal=n-(lower_bound(a.begin(),a.end(),x)-a.begin());
            b.push_back(cal);
        }
    }
    sort(b.begin(),b.end());
    for(int k=1;k<=m;k++){
        int i=k-1;
        int cnt=0;
        while(i<m){
            cnt+=(b[i]+1);
            i+=k;
        }
        cout<<cnt<<" ";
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