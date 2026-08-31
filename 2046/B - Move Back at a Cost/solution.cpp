#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
   int n;
   cin>>n;
   vector<int>v,temp;
   for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        temp.push_back(x);
   }
   sort(temp.begin(),temp.end());
   vector<int>store,ans;
   int l=0,r=0;
   while(l<n && r<n){
    if(v[l]==temp[r]){
        ans.push_back(v[l]);
        store.push_back(l);
        l++;
        r++;
    }
    else{
        l++;
    }
   }
   vector<int>temp2;
   l=0,r=store[0];
   for(auto it:store){
        for(int i=l;i<it;i++){
            temp2.push_back(v[i]+1);
        }
        l=it+1;
   }
   sort(temp2.begin(),temp2.end());
   for(int i=store[store.size()-1]+1;i<n;i++){
        if(v[i]>temp2[0])
        temp2.push_back(v[i]+1);
        else{
            ans.push_back(v[i]);
        }
   }
   sort(temp2.begin(),temp2.end());
   for(auto it:temp2){
    ans.push_back(it);
   }
   for(auto it:ans){
    cout<<it<<" ";
   }
   cout<<endl;
}
int32_t main() {
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}