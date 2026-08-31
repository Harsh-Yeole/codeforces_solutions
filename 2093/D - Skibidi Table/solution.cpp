#include <bits/stdc++.h>
using namespace std;
#define int long long 
pair<int,int> f2(int a,int n,int r,int c)  {
  if(n==0){
    if(a==1)
    return {r,c};
    else if(a==2)
    return {r+1,c+1};
    else if(a==3)
    return {r+1,c};
    else
    return {r,c+1};
  }
  int num=1LL<<n;
  int store=num;
  num=num*num;
  int q=(a+num-1)/num;
  if(q==1)
  return f2(a,n-1,r,c);
  else if(q==2)
    return f2(a-num,n-1,r+store,c+store);
  else if(q==3)
    return f2(a-2*num,n-1,r+store,c);
  else 
    return f2(a-3*num,n-1,r,c+store);
}
int f1(int a,int b,int n){
  if(n==0){
    a--;
    b--;
    if(a==0 && b==0)
    return 1;
    else if(a==1 && b==1)
    return 2;
    else if(a==1 && b==0)
    return 3;
    else
    return 4;
  }
  int num=1LL<<n;
  int r=a-num;
  if(r>0)
  r=1LL;
  else
  r=0LL;
  int c=b-num;
  if(c>0)
  c=1LL;
  else
  c=0LL;
  if(r==0 && c==0)  {
    return f1(a,b,n-1);
  }
  else if(r==1 && c==1){
    return (num*num)+f1(a-num,b-num,n-1);
  }
  else if(r==1 && c==0){
    return (2*num*num)+f1((a-num),b,n-1);
  }
  else
  return (3*num*num)+f1(a,(b-num),n-1);
}
void solve() {
  int n;
  cin>>n;
  int q;
  cin>>q;
  for(int i=0;i<q;i++)  {
    string s;
    cin>>s;
    if(s=="->"){
      int a,b;
      cin>>a>>b;
      cout<<f1(a,b,n-1)<<endl;;
    }
    else{
      int a;
      cin>>a;
      pair<int,int>p=f2(a,n-1,1,1);
      cout<<p.first<<" "<<p.second<<endl;
    }
  } 
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}