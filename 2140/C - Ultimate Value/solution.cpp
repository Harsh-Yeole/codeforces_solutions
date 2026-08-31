#include<bits/stdc++.h>
using namespace std;
#define int long long
bool f(pair<int,int>a,pair<int,int>b)   {
    if(a.first<b.first)
    return false;
    else
    return true;
}
void solve()    {
   int n;
   cin>>n;
   int sum=0,ans=INT_MIN;
   vector<int>v,odd,even,odd2,even2;
   for(int i=0;i<n;i++) {
    int x;
    cin>>x;
    v.push_back(x);
    if(i%2==0)  {
      odd.push_back(2*x-i);
      sum+=x;
    }
    else  {
      even.push_back(2*x-i);
      sum-=x;
    }
   }
   if(n==1) {
    cout<<v[0]<<endl;
    return;
   }
  sort(odd.begin(),odd.end(),greater<int>());
  sort(even.begin(),even.end(),greater<int>());
  int cal=even[0]-odd[odd.size()-1];
  ans=max(ans,cal);
  for(int i=0;i<n;i++)  {
    if(i%2==0)
    odd2.push_back(2*v[i]+i);
    else
    even2.push_back(2*v[i]+i);
  }
  sort(odd2.begin(),odd2.end(),greater<int>());
  sort(even2.begin(),even2.end(),greater<int>());
  cal=even2[0]-odd2[odd2.size()-1];
  ans=max(ans,cal);
  if(n%2)
  ans=max(ans,n-1);
  else
  ans=max(ans,n-2);
  cout<<sum+ans<<endl;
  return;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}