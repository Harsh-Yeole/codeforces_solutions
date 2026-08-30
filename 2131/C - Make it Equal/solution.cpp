#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
bool bs(vector<int>&v,int target)    {
    int low=0,high=v.size()-1;
    while(low<=high)    {
        int mid=(low+high)/2;
        if(v[mid]==target)  {
            return true;
        }
        else if(v[mid]>target)
        high=mid-1;
        else
        low=mid+1;
    }
    return false;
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
   int n,k;
   cin>>n>>k;
    vector<int>s,t;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        s.push_back((x%k));
    }
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        t.push_back((x%k));
    }
    map<int,int>S,T;
    for(int i=0;i<n;i++)  {
        int cal=abs(k-s[i]);
        s[i]=min(s[i],cal);
    }
    for(int i=0;i<n;i++)  {
        int cal=abs(t[i]-k);
        t[i]=min(t[i],cal);
    }
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    for(int i=0;i<n;i++)    {
        if(s[i]!=t[i])  {
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
    return;
}