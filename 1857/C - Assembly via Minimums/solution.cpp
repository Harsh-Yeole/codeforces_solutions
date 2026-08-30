#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int M=1e9+7;
int sumTill(int n)  {
    int cal=(n*(n+1))/2;
    return cal;
}
int lcm(int x,int y)    {
    int cal=x*y;
    while(y!=0) {
        int temp=y;
        y=x%y;
        x=temp;
    }
    cal=cal/x;
    return cal;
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
    int n;
    cin>>n;
    int bn=(n*(n-1))/2;
    vector<int>b(bn+1,0),ans;
    for(int i=1;i<=bn;i++)    {
        int x;
        cin>>x;
        b[i]=x;
    }
    sort(b.begin()+1,b.end());
    int cnt=n-1,indx=cnt;
    while(cnt>0)   {
        ans.push_back(b[indx]);
        cnt--;
        indx+=cnt;
    }
    ans.push_back(b[bn]);
    for(auto it:ans)    {
        cout<<it<<" ";
    }
    cout<<endl;
    return;
}