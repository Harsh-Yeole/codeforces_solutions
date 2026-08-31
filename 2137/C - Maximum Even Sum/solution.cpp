#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
  int a,b;
  cin>>a>>b;
  int a2=0,b2=0;
  int sa=a,sb=b;
  while(a%2==0) {
    a2++;
    a=a/2;
  }
  while(b%2==0) {
    b2++;
    b=b/2;
  }
  if(b2==0 && a2>0) {
    cout<<-1<<endl;
    return;
  }
  else if(b2==1 && a2==0)   {
    cout<<-1<<endl;
    return;
  }
  else if(b2>0)  {
    int m=(sb/2);
    sa=(sa*m);
    cout<<sa+2<<endl;
    return;
  }
  else  {
    a=(sa*sb)+1;
    cout<<a<<endl;
    return;
  }
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}