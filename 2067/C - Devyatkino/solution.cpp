#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int find6(vector<int>&v)    {
    int n=v.size();
    int i=0;
    bool flag=1;
    while(i<n-1)    {
        if(i==6)    { 
            flag=0 ; 
            break;
        }
        i++;
    }
    if(flag)
    return 10;
    flag=0;
    while(i<n)  {
        if(v[i]!=0) {
            flag=1;
            break;
        }
        i++;
    }
    if(flag)
    return 1;
    else
    return 2;
}
int find8(vector<int>&v) {
    int n=v.size();
    int i=n-1;
    bool flag=1;
    for(i=n-1;i>=0;i--) {
        if(v[i]==8) {
            flag=0;
        break;
        }
    }
    if(flag)
    return 10;
    i++;
    flag=1;
    while(i<n)  {
        if(v[i]==0)
        i++;
        else {
            flag=0;   
            break;
        }
    }
    if(flag)
    return 1;
    else
    return 10;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    int store=n;
    int k=0;
    int ans=7;
    while(k<8)  {
        store=n-k;
        int cal=8;
        while(store>0)  {
            int rem=store%10;
            if(rem<=7)
            cal=7-rem;
            else
            cal=17-rem;
            if(cal<=k)
            ans=min(ans,k);
            store=store/10;
        }
        k++;
    }
    cout<<ans<<endl;
}