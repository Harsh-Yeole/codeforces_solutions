#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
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
    int n,x;
    cin>>n>>x;
    int orr=0;
    vector<int>a,b,c;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        if((orr|X)!=orr)  {
            orr=(orr|X);
            a.push_back(orr);
        }
    }
    orr=0;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        if((orr|X)!=orr)  {
            orr=(orr|X);
            b.push_back(orr);
        }
    }
    orr=0;
    for(int i=0;i<n;i++)    {
        int X;
        cin>>X;
        if((orr|X)!=orr)  {
            orr=(orr|X);
            c.push_back(orr);
        }
    }
    orr=0;
    int A=0,B=0,C=0;
    for(int i=0;i<=a.size();i++)    {
        for(int j=0;j<=b.size();j++)    {
            for(int k=0;k<=c.size();k++)    {
                if(i==0)
                A=0;
                else
                A=a[i-1];
                if(j==0)
                B=0;
                else
                B=b[j-1];
                if(k==0)
                C=0;
                else
                C=c[k-1];
                orr=A|B|C;
                if(orr==x){
                    cout<<"Yes"<<endl;
                    return;
                }
            }
        }
    }
    cout<<"No"<<endl;
    return;
}