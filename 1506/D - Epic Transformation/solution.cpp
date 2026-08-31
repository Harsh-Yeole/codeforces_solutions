#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
   int n;
   cin>>n;
   priority_queue<int,vector<int>>q;
   map<int,int>m;
   int total=0;
   for(int i=0;i<n;i++){
    int x;
    cin>>x;
    m[x]++;
   }
   for(auto it:m){
    q.push(it.second);
   }
    while(q.size()>1){
        int one=q.top();
        q.pop();
        int two=q.top();
        q.pop();
        one--;
        two--;
        if(one>0)
        q.push(one);
        if(two>0)
        q.push(two);
    }  
    int ans=0;
    if(q.size()==1)
    ans=q.top();
    cout<<ans<<endl; 
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}