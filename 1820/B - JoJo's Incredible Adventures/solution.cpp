#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int hcf(int a,int b)    {
    while(b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}
int M=1e9+7;
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    string s;
    cin>>s;
    int l=0;
    int n=s.size();
    int cnt=0;
    for(auto it:s)  {
        if(it=='0')
        cnt++;
    }
    if(cnt==0)  {
        cout<<(n*n)<<endl;
        return;
    }
    while(l<n && s[l]=='1')  {
        s.push_back(s[l]);
        l++;
    }
    cnt=0;
    int mx=0;
    n=s.size();
    for(int i=0;i<n;i++)    {
        if(s[i]=='1')   {
            cnt++;
            mx=max(mx,cnt);
        }
        else
        cnt=0;
    }
    int ans=0;
     l=1;
    int r=mx;
    while(l<=r) {
        int cal=(1LL*l*r);
        ans=max(ans,cal);
        l++;
        r--;
    }
    cout<<ans<<endl;
}