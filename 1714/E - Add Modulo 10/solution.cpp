#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   vector<int>v;
   int five=0,ten=0;
   int target=0;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
    if((x%10)==5)   {
        five++;
        target=(v[i]+5);
    }
    if((x%10)==0)
    ten++;
   }
   sort(v.begin(),v.end());
   if(five>0)   {
    //cout<<5<<endl;
    for(int i=0;i<n;i++) {
        if((v[i]%10==5)) {
            v[i]+=(5);
        }
    }
   for(int i=1;i<n;i++)    {
        if(v[i]!=v[0])    {
            cout<<"No"<<endl;
            return;
        }
    }
   cout<<"Yes"<<endl;
   return;
   }
   if(ten>0)   {
    for(int i=0;i<n-1;i++)    {
        if(v[i]!=v[i+1])    {
            cout<<"No"<<endl;
            return;
        }
    }
    cout<<"Yes"<<endl;
    return;
   }
   for(int i=n-1;i>=0;i--)  {
        while((v[i]%10)!=2)  {
            v[i]+=(v[i]%10);
        }
   }
   for(int i=n-2;i>=0;i--)  {
    if(((v[i+1]-v[i])%20)!=0)   {
        cout<<"No"<<endl;
        return;
    }
   }
   cout<<"Yes"<<endl;
   return;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}