#include <bits/stdc++.h>
using namespace std;
#define int long long int
void solve();
 
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n,k;
    cin>>n>>k;
    map<int,int>m;
    set<int>s;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        m[x]++;
        s.insert(x);
    }
   for(auto it:s)   {
    v.push_back(it);
   }
 //  for(auto it:m)   {
   // cout<<it.first<<" "<<it.second<<endl;
  // }
   int l=0,r=1,cnt=m[v[l]],cntr=1,max_cnt=cnt;
   while(r<v.size())    {
        if(cntr<k)  {
            if(v[r]-v[r-1]==1)  {
                cnt+=m[v[r]];
                cntr++;
                r++;
            }
            else    {
                max_cnt=max(max_cnt,cnt);
                cnt=m[v[r]];
                cntr=1;
                l=r;
                r++;
            }
        }
        else    {
            max_cnt=max(max_cnt,cnt);
            cnt-=m[v[l]];
            l++;
            cntr--;
        }
   }
   max_cnt=max(max_cnt,cnt);
   cout<<max_cnt<<endl;
}