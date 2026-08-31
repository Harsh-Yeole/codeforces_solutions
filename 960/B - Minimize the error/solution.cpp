#include <bits/stdc++.h>
using namespace std;
#define int long long
int N=1e9+7;
void solve() {
 int n,k1,k2;
 cin>>n>>k1>>k2;
 vector<int>a,b;
 for(int i=0;i<n;i++){
  int x;
  cin>>x;
  a.push_back(x);
 }
 for(int i=0;i<n;i++){
  int x;
  cin>>x;
  b.push_back(x);
 }
 priority_queue<int>pq;
 for(int i=0;i<n;i++){
  int d=abs(a[i]-b[i]);
  pq.push(d);
 }
 int total=k1+k2;
 while(total>0 && !pq.empty()){
  int t=pq.top();
  pq.pop();
  total--;
  pq.push(abs(t-1));
 }
 int ans = 0;
while (!pq.empty()) {
    int t = pq.top();
    pq.pop();
    ans += (t * t);
}
if (total > 0) {
    ans += (total % 2);
}
 cout<<ans<<endl;
} 
int32_t main() {
    int t=1;
    //cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}