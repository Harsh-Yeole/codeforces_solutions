#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int32_t main()  {
    ios::sync_with_stdio(false); // Turn off sync between C and C++ streams
    cin.tie(nullptr);            // Untie cin from cout
    cout.tie(nullptr);           // Untie cout from cin (optional)
    int t;
    t=1;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n,q;
    cin>>n>>q;
    vector<int>v;
    int sum=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        sum+=x;
    }
    bool flag=true;
    int store=0;
    unordered_map<int,int>m;
    vector<int>ans;
    while(q--)  {
        int type;
        cin>>type;
        if(type==1) {
            int indx,val;
            cin>>indx>>val;
            if(flag)    {
                sum-=v[indx-1];
                sum+=val;
                v[indx-1]=val;
                ans.push_back(sum);
            }
            else    {
                if(!m[indx-1])      
                    sum-=store;
                else
                    sum-=m[indx-1];
                sum+=val;
                m[indx-1]=val;
                ans.push_back(sum);
            }
        }
        else    {
            int val;
            cin>>val;
            sum=(n*val);
            store=val;
            flag=false;
            m.clear();
            ans.push_back(sum);
        }
    }
    for(auto it:ans)    {
        cout<<it<<endl;
    }
    return;
}