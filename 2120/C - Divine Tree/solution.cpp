#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n,m;
  cin>>n>>m;
  if(m<n || m>((n*(n+1))/2)){
    cout<<-1<<endl;
    return;
  }
  else{
    vector<int>v(n,1),visited(n+1,0);
    int indx=0;
    int store=n;
    for(int i=n;i>0;i--){
      if((i+store-1)<=m){
        v[indx]=i;
        visited[i]=1;
        indx++;
        m=m-i;
        store--;
        if(m==i-1)
        break;
      }
    }
    for(int i=1;i<=n;i++){
      if(indx<n)  {
        if(visited[i]==0) {
          v[indx]=i;
          visited[i]=1;
          indx++;
        }
      }
      else
      break;
    }
    cout<<v[0]<<endl;
    for(int i=0;i<n-1;i++){
      cout<<v[i]<<" "<<v[i+1]<<endl;
    }
    cout<<endl;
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