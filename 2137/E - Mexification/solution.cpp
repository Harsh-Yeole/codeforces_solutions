#include<bits/stdc++.h>
using namespace std;
#define int long long
void f(vector<int>&v,vector<int>&one,map<int,int>&m)    {
    int mxo=0;
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++) {
        if(v[i]==mxo)
        mxo++;
    }
    for(int i=0;i<v.size();i++)    {
        if(v[i]>mxo)    {
            one[i]=mxo;
        }
        else    {
            if(m[v[i]]>1)  {
                one[i]=mxo;
            }
            else    {
                one[i]=v[i];
            }
        }
    }
}
void solve()    {
  int n,k;
  cin>>n>>k;
  vector<int>v;
  map<int,int>m,m1,m2;
  int mx=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        m[x]++;
    }
    vector<int>one(n),two(n),three(n);
    f(v,one,m);
    for(int i=0;i<n;i++)    {
        m1[one[i]]++;
    }
    f(one,two,m1);
    for(int i=0;i<n;i++)    {
        m2[two[i]]++;
    }
    f(two,three,m2);
    int ans=0;
    if(k==1)    {
        for(int i=0;i<n;i++)    {
            ans+=one[i];
        }
        cout<<ans<<endl;
        return;
    }
    k--;
    if(k%2)   {
        for(int i=0;i<n;i++)    {
            ans+=two[i];
        }
    }
    else {
        for(int i=0;i<n;i++)    {
            ans+=three[i];
        }
    }
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}