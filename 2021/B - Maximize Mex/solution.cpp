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
    int n,x;
    cin>>n>>x;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        v.push_back(X);
    }
    sort(v.begin(),v.end());
    map<int,int>m;
    int mex=0;
    for(int i=0;i<n;i++)    {
        if(v[i]==mex)   {
            mex++;
        }
        else    {
            while(m[mex%x]>0)  {
                m[mex%x]--;
                mex++;
            }
            if(v[i]==mex)    {
                mex++;
            }
            else if(v[i]>mex)   {
                break;
            }
            else    {
                m[v[i]%x]++;
            }
        }
    }
    while(m[mex%x]>0)  {
        m[mex%x]--;
        mex++;
    }
    cout<<mex<<endl;
}