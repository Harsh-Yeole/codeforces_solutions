#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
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
    vector<int>v,store;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int l=0,r=0,sum=0;
    while(r<n)  {
        if(v[l]>0 && v[r]>0)    {
            sum+=v[r];
        }
        else if(v[l]<0 && v[r]<0)   {
            sum+=(v[r]);
        }
        else   {
            store.push_back(sum);
            l=r;
            sum=(v[r]);
        }
        r++;
    }
    store.push_back(sum);
    sum=0;
    n=store.size();
    for(int i=0;i<n;i++)    {
        if(store[i]>0)  {
            sum+=store[i];
            store[i]=sum;
            i++;
        }
    }
    sum=0;
    for(int i=n-1;i>=0;i--) {
        if(store[i]<0)  {
            sum+=store[i];
            store[i]=sum;
            i--;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++)    {
        if(store[i]>0)  {
            ans=max(ans,store[i]);
            if(i<n-1)
            ans=max(ans,store[i]-store[i+1]);
        }
        else    {
            ans=max(ans,abs(store[i]));
        }
    }
    cout<<ans<<endl;
}