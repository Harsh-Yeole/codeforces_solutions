#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
 int n,s,sum=0;
 cin>>n>>s;
 int zero=0,one=0,two=0;
 for(int i=0;i<n;i++) {
  int x;
  cin>>x;
  sum+=x;
  if(x==1)
  one++;
  if(x==0)
  zero++;
  if(x==2)
  two++;
 }
 if(s!=sum+1 && s>=sum) 
 cout<<-1<<endl;
 else {
  while(zero>0) {
    cout<<0<<" ";
    zero--;
  }
  while(two>0)  {
    cout<<2<<" ";
    two--;
  }
  while(one>0)  {
    cout<<1<<" ";
    one--;
  }
  cout<<endl;
 }
}