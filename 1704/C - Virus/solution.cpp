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
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n,m;
    cin>>n>>m;
    vector<int>v,safe,check;
    int prev=0;
    for(int i=0;i<m;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<m;i++)    {
        safe.push_back((v[i]-prev-1));
        prev=v[i];
        check.push_back(0);
    }
    safe[0]+=n-prev;
    sort(safe.begin(),safe.end());
    int r=safe.size()-1;
    int cnt=0;
    while(r>=0) {
        if(safe[r]>0 && check[r]<2) {
            if(check[r]<1)  {
                safe[r]--;
                if(safe[r]==0)
                safe[r]=1;
            }
            check[r]++;
            cnt+=2;
        }
        else    {
            if(check[r]<1)
            safe[r]=0;
            if(r>0)
            safe[r-1]-=cnt;
            r--;
        }
    }
    int ans=0;
    for(auto it:safe){
        ans+=it;
    }
    cout<<n-ans<<endl;
    return;
}