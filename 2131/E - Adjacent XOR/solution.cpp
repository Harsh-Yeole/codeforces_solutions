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
   int n;
   cin>>n;
    vector<int>s,t;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        s.push_back((x));
    }
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        t.push_back((x));
    }
    if(s[n-1]!=t[n-1])  {
        cout<<"NO"<<endl;
        return;
    }
    for(int i=0;i<n-1;i++)    {
        if(s[i]!=t[i])  {
            int cal=(s[i]^s[i+1]);
            if(cal==t[i])
            s[i]=cal;
        }
    }
    int r=n-2;
    while(r>=0) {
        if(s[r]!=t[r])  {
            s[r]=(s[r]^s[r+1]);
            if(s[r]!=t[r])  {
                cout<<"NO"<<endl;
                return;
            }
        }
        r--;
    }
    cout<<"YES"<<endl;
    return;
}