#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int GCD(int a,int b)    {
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
   int n;
   cin>>n;
   if(n==2) {
    cout<<-1<<" "<<2<<endl;
    return;
   }
   else {
    vector<int>v(n);
    v[0]=-1;
    v[1]=3;
    v[2]=-1;
    int indx=3;
    while(indx<n)   {
        if(indx%2)
        v[indx]=3;
        else
        v[indx]=-1;
        indx++;
    }
    if(v[n-1]==3)
    v[n-1]=2;
    for(auto it:v)  {
        cout<<it<<" ";
    }
    cout<<endl;
   }
}