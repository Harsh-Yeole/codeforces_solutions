#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
 int n;
 cin>>n;
 vector<int>v,preodd,preeven,pre;
 int odd=0,even=0,sum=0;
 preodd.push_back(0);
 preeven.push_back(0);
 pre.push_back(0);
 for(int i=0;i<2*n;i++){
  int x;
  cin>>x;
  sum+=x;
  v.push_back(x);
  if(i%2){
    odd+=x;
    preodd.push_back(odd);
  }
  else{
    even+=x;
    preeven.push_back(even);
  }
  pre.push_back(sum);
 }
 cout<<-preeven[n]+preodd[n]<<" ";
 for(int k=1;k<n;k++){
  int add=pre[2*n]-pre[(2*n)-k];
  int sub=pre[k];
  if(k%2){
    int num=(k)/2;
    num=n-num;
    add+=(preeven[num]-preeven[((k+1)/2)]);
    num=n-((k+1)/2);
    sub+=(preodd[num]-preodd[((k)/2)]);
  }
  else{
    int num=(k/2);
    num=n-num;
    sub+=(preeven[num]-preeven[(k/2)]);
    add+=(preodd[num]-preodd[(k/2)]);
  }
  cout<<add-sub<<" ";
 }
 cout<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}