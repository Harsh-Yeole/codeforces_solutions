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
    int n;
    cin>>n;
    vector<int>a,b;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        b.push_back(x);
    }
    int l=0,r=n-1;
    while(l<n && a[l]==b[l])    {
        l++;
    }
    while(r>=0 && a[r]==b[r])    {
        r--;
    }
    while(l>0)  {
        if(b[l-1]<=b[l])
        l--;
        else
        break;
    }
    while(r<n-1)    {
        if(b[r+1]>=b[r])
        r++;
        else
        break;
    }
    cout<<l+1<<" "<<r+1<<endl;
    return;
}