#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define double float
int N=1e9+7;
void solve() {
  int n;
  cin>>n;
  vector<int>vx,vy;
  map<int,int>mx,my;
  for(int i=0;i<n;i++)  {
    int x,y;
    cin>>x>>y;
    vx.push_back(x);
    vy.push_back(y);
    mx[x]=y;
    my[y]=x;
  }
  if(n==1)  {
    cout<<1<<endl;
    return;
  }
  sort(vx.begin(),vx.end());
  sort(vy.begin(),vy.end());
  int dis1=vx[n-1]-vx[1]+1;
  int dis2=(lower_bound(vy.begin(),vy.end(),mx[vx[0]])-vy.begin());
  if(dis2==0)
  dis2=vy[n-1]-vy[1]+1;
  else if(dis2==n-1)
  dis2=vy[n-2]-vy[0]+1;
  else
  dis2=vy[n-1]-vy[0]+1;
  int ans=dis1*dis2;
  if(ans==n-1)  {
    ans=dis1*(dis2+1);
    ans=min(ans,(dis1+1)*dis2);
  }
  //------------------//
  dis1=vx[n-2]-vx[0]+1;
  dis2=(lower_bound(vy.begin(),vy.end(),mx[vx[n-1]])-vy.begin());
  if(dis2==0)
  dis2=vy[n-1]-vy[1]+1;
  else if(dis2==n-1)
  dis2=vy[n-2]-vy[0]+1;
  else
  dis2=vy[n-1]-vy[0]+1;
  int cal=(dis1*dis2*1LL);
  if(cal==n-1)
  cal=dis1*(dis2+1);
  cal=min(cal,(dis1+1)*dis2);
  ans=min(ans,cal);
  //-------------------//
  dis1=vy[n-2]-vy[0]+1;
  dis2=(lower_bound(vx.begin(),vx.end(),my[vy[n-1]])-vx.begin());
  if(dis2==0)
  dis2=vx[n-1]-vx[1]+1;
  else if(dis2==n-1)
  dis2=vx[n-2]-vx[0]+1;
  else
  dis2=vx[n-1]-vx[0]+1;
  cal=(dis1*dis2*1LL);
  if(cal==n-1)
  cal=dis1*(dis2+1);
  cal=min(cal,(dis1+1)*dis2);
  ans=min(ans,cal);
  //-------------------//
  dis1=vy[n-1]-vy[1]+1;
  dis2=(lower_bound(vx.begin(),vx.end(),my[vy[0]])-vx.begin());
  if(dis2==0)
  dis2=vx[n-1]-vx[1]+1;
  else if(dis2==n-1)
  dis2=vx[n-2]-vx[0]+1;
  else
  dis2=vx[n-1]-vx[0]+1;
  cal=(dis1*dis2*1LL);
  if(cal==n-1)
  cal=dis1*(dis2+1);
  cal=min(cal,(dis1+1)*dis2);
  ans=min(ans,cal);
  cout<<ans<<endl;
  return;
}
int32_t main() {
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}