#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n,k;
  cin>>n>>k;
  vector<vector<char>>ans(n,vector<char>(n,'R'));
  int rem=(n*n)-k;
  if(rem==1)    {
    cout<<"NO"<<endl;
    return;
  }
  else  {
    int row=0;
    while(rem>0)    {
        if(rem>=n)  {
            ans[row][n-1]='L';
        }
        else    {
            ans[row][rem-1]='L';
            if(rem==1)
            ans[row][rem-1]='U';
        }
        rem-=n;
        row++;
    }
  }
  cout<<"YES"<<endl;
  for(int i=0;i<n;i++)  {
    for(int j=0;j<n;j++)    {
        cout<<ans[i][j];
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