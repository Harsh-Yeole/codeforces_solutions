#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
bool check(vector<vector<int>>&v,int jump)    {
    for(auto it:v)  {
        int cnt=0;
        bool flag=false;
        int stretch=(2*jump)+1;
        int prev=-1;
        for(auto itr:it) {
            int req=itr-prev-1;
            if(req>jump)    {
                if(req>stretch) {
                    flag=false;
                    break;
                }
                else    {
                    cnt++;
                    flag=true;
                }
            }
            else
            flag=true;
            prev=itr;
        }
        if(flag && cnt<=1)
        return true;
    }
    return false;
}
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
    int n,k;
    cin>>n>>k;
    vector<vector<int>>v(k+1);
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v[x].push_back(i);
    }
    for(int i=1;i<=k;i++)   {
        v[i].push_back(n);
    }
    int low=0,high=n;
    while(low<=high)    {
        int mid=(low+high)/2;
        if(check(v,mid))
        high=mid-1;
        else
        low=mid+1;
    }
    cout<<low<<endl;
    return;
}