#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve() {
  int n,k;
  cin>>n>>k;
  int cnt=0;
  int ans=0;
  int cntk=0;
  map<int,int>m;
  vector<int>saize;
  bool flag=false;
  int remember=0;
  while(n>=3){
    int store=n;
    cnt=0;
    while(n>0){
      n=n/3;
      cnt++;
    }
    cnt--;
    int val=pow(3,cnt+1)+(cnt)*pow(3,cnt-1);
    cnt=pow(3,cnt);
    if(!flag){
      flag=true;
      remember=cnt;
    }
    int rem=store%cnt;
    int q=store/cnt;
    cntk+=q;
    ans+=q*val;
    m[cnt]=q;
    n=rem;
  }
  m[1]=n;
  cntk+=n;
  ans+=3*n;
  while(remember>0){
    if(!m[remember])
    m[remember]=0;
    remember=remember/3;
  }
  if(cntk>k)  {
    cout<<-1<<endl;
    return;
  }
  else{
    k-=cntk;
    for(auto it:m)
    saize.push_back(it.first);
    sort(saize.begin(),saize.end(),greater<int>());
    for(int i=0;i<saize.size()-1;i++){
      if(k<2){
        break;
      }
      else{
        int val=min(k/2,m[saize[i]]);
        k-=(2*val);
        m[saize[i+1]]+=3*val;
        ans-=(saize[i]/3)*val;
      }
    }
  }
  cout<<ans<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}