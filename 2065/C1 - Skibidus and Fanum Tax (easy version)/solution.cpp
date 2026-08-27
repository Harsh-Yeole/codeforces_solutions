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
    int n,m;
    cin>>n>>m;
    vector<int>a,check(n,0);
    int elmnt;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        a.push_back(x);
    }
   cin>>elmnt;
   //cout<<elmnt;
    int cnt=0,store=-1;
   for(int i=0;i<(n-1);i++)   {
        if(a[i]>a[i+1]) {
            if((elmnt-a[i+1])>a[i+1])   {
                a[i+1]=(elmnt-a[i+1]);
            }
            if(a[i]>a[i+1])
            store=i;
        }
    }
    int l=store;
    //cout<<l<<endl;
    while(l>=0) {
        int cal=elmnt-a[l];
        if(a[l]<=a[l+1])    {
            l--;
            continue;
        }
        a[l]=cal;
        l--;
    }
    bool flag=1;
    if(n>1 && a[0]>a[1])
    flag=0;
    else {
        for(int i=1;i<(n-2);i++)    {
            if(a[i]<a[i-1] || a[i]>a[i+1]) {
                flag=0;
                break;
            }
        }
        if(n>1 && a[n-2]>a[n-1])   {
            flag=0;
        }
    }
    if(flag)
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
}