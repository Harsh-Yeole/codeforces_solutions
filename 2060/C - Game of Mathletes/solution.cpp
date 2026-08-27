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
        int n,k; 
        cin>>n>>k;
        vector<int>v;
        for(int i=0;i<n;i++)    {
            int x;
            cin>>x;
            v.push_back(x);
        }
        int ct=0,l=0,r=n-1;
        sort(v.begin(),v.end());
        while(l<r){
            int sum=v[l]+v[r];
            if(sum==k){
                ct++;
                l++;
                r--;
            }
            else if(sum>k) r--;
            else l++;
        }
        cout<<ct<<endl;
}