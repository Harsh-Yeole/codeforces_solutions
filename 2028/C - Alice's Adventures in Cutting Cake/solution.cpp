#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n,m,v;
   cin>>n>>m>>v;
   vector<int>arr;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    arr.push_back(x);
   }
   vector<int>pre,post,post2,temp;
   int sum=0,s=0;
   int cnt=0;
   for(int i=0;i<n;i++){
    sum+=arr[i];
    s+=arr[i];
    temp.push_back(s);
    if(sum>=v){
        cnt++;
        sum=0;
    }
    pre.push_back(cnt);
   }
   sum=0;
   cnt=0;
   for(int i=n-1;i>=0;i--){
    sum+=arr[i];
    if(sum>=v){
        cnt++;
        sum=0;
    }
    post.push_back(cnt);
   }
   post2=post;
   reverse(post.begin(),post.end());
   if(pre[n-1]<m && post[0]<m){
    cout<<-1<<endl;
    return;
   }
   int mx=0;
   for(int i=0;i<n;i++){
        int target=m-pre[i];
        int indx=(n-1)-(lower_bound(post2.begin(),post2.end(),target)-post2.begin());
        int cal=0;
        if(indx>0)
        cal=temp[indx-1]-temp[i];
        mx=max(mx,cal);
   }
   for(int i=n-1;i>0;i--){
        int target=m-post[i];
        int indx=(lower_bound(pre.begin(),pre.end(),target)-pre.begin());
        int cal=temp[i-1]-temp[indx];
        mx=max(mx,cal);
   }
   for(int i=0;i<n;i++){
    if(pre[i]==m){
        int cal=temp[n-1]-temp[i];
        mx=max(mx,cal);
    }
    if(post[n-1-i]==m){
        if(n-1-i>0)
        mx=max(mx,temp[n-1-i-1]);
    }
   }
   cout<<mx<<endl;
}
int32_t main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}