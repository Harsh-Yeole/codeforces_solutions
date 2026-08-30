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
 int n,k;
 cin>>n>>k;
 vector<int>a,b;
 for(int i=0;i<n;i++) {
  int x;
  cin>>x;
  a.push_back(x);
 }
 int mx=0;
 for(int i=0;i<n;i++) {
  int x;
  cin>>x;
  mx=max(mx,x);
  b.push_back(mx);
 }
 int sum1=0,sum2=0;
 int cnt=0,indx=0;
 while(indx<n && cnt<k) {
  sum2+=a[indx];
  cnt++;
  int cal=sum2+((k-cnt)*b[indx]);
  sum1=max(sum1,cal);
  indx++;
 }
 if(cnt<k)  {
  int cal=sum2+((k-cnt)*b[n-1]);
  sum1=max(sum1,cal);
 }
 cout<<sum1<<endl;
 return;
}