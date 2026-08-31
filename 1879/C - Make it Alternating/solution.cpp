#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=998244353;
int calculate(int n) {
    int prod=1;
    for(int i=2;i<=n;i++)    {
        prod=(prod*i)%N;
    }
    return prod;
}
void solve();
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    string s;
    cin>>s;
    int n=s.length();
    int l=0,r=0,ans1=0,ans2=1;
    while(l<=r && r<n)  {
        if(s[r]==s[l])
        r++;
        else    {
            ans1+=r-l-1;
            ans2=(ans2*(r-l))%N;
            l=r;
        }
    }
    ans1+=r-l-1;
    ans2=(ans2*(r-l))%N;
    ans2=(ans2*calculate(ans1))%N;
    cout<<ans1<<" "<<ans2<<endl;
    return;
}