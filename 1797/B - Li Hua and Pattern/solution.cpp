#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int hcf(int a,int b)    {
    while(b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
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
   vector<vector<int>>v;
   for(int i=0;i<n;i++) {
    vector<int>store;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        store.push_back(x);
    }
    v.push_back(store);
   }
   int cnt=0,cnt2=0,cnt1=0;
   for(int i=0;i<n;i++) {
    for(int j=0;j<n;j++)    {
        if(i==(n-1-i) && j==(n-1-j))
        cnt1++;
        else if(v[i][j]!=v[n-1-i][n-1-j])
        cnt++;
        else
        cnt2++;
    }
   }
   cnt=cnt/2;
   //cout<<cnt2<<" "<<cnt<<endl;
   int dif1=k-cnt;
   if(dif1<0)   
   cout<<"NO"<<endl;
   else {
        if(((dif1%2)==1))   {
            if(cnt1>0)
            cout<<"YES"<<endl;
            else
            cout<<"NO"<<endl;
        }
        else
        cout<<"YES"<<endl;
   }
}