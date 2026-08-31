#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
  int n;
  cin>>n;
  string s;
  cin>>s;
  vector<int>fa,bb;;
  int sa=0,sb=0;
  map<int,vector<int>>f_a,b_b;
   int ans=INT_MAX;
  for(int i=0;i<n;i++){
    if(s[i]=='a')
    sa++;
    else
    sb++;
    fa.push_back(sa-sb);
    f_a[sa-sb].push_back(i);
    if(sa-sb==0)
    ans=min(ans,n-1-i);
  }
  sa=0,sb=0;
  for(int i=n-1;i>=0;i--){
    if(s[i]=='b')
    sb++;
    else
    sa++;
    bb.push_back(sb-sa);
    b_b[sb-sa].push_back(i);
  }
  reverse(bb.begin(),bb.end());
  for(int i=n-1;i>=0;i--){
    int dif=bb[i];
    if(f_a[dif].size()>0) {
      int ind=lower_bound(f_a[dif].begin(),f_a[dif].end(),i)-f_a[dif].begin()-1;
      if(ind>=0){
        ind=f_a[dif][ind];
        ans=min(ans,i-ind-1);
      }
    }
    if(dif==0)
    ans=min(ans,i);
  } 
 
  if(ans==INT_MAX)
  cout<<-1<<endl;
  else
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