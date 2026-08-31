#include<bits/stdc++.h>
using namespace std;
#define int long long
void primeFacto(int n,set<int>&s){
    int store=n;
    for(int i=2;i*i<=n;i++){
        while(store%i==0){
            store=store/i;
            s.insert(i);
        }
    }
    if(store>1){
        s.insert(store);
    }
    return;
}
void solve()    {
   int n,k;
   cin>>n>>k;
   set<int>s;
   primeFacto(n,s);
   //cout<<s.size()<<endl;
   /*for(auto it:s){
       cout<<it<<" ";
   }
   cout<<endl;*/
   int cnt=0;
   priority_queue<int,vector<int>,greater<int>>pq;
   pq.push(1);
   int ans=-1;
   bool flag=false;
   map<int,int>m;
   while(pq.size()>0){
    ans=pq.top();
    pq.pop();
    cnt++;
    if(cnt==k){
        flag=true;
        break;
    }
    for(auto it:s){
        int cal=ans*it;
        if(n%cal==0 && m[cal]==0){
            pq.push(cal);
            m[cal]++;
        }
        
    }
   }
   if(flag){
    cout<<ans<<endl;
   }
   else
   cout<<-1<<endl;
}
int32_t main()  {
    int t=1;
    //cin>>t;
    while(t--)  {
        solve();
    }
}