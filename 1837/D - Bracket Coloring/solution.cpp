#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int f(string s,vector<int>&ans) {
    stack<int>st;
    string store="";
    for(int i=0;i<s.size();i++) {
        if(s[i]=='(')
        st.push(i);
        else    {
                if(st.size()>0) {
                    ans[st.top()]=1;
                    ans[i]=1;
                    st.pop();
                }
                else
                store+=')';
        }
    }
    if(store.size()>0)  {
        return 2;
    }
    return 1;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
   int n;
   cin>>n;
   string s;
   cin>>s;
   int cnt=0;
   for(int i=0;i<s.size();i++)  {
    if(s[i]=='(')
    cnt++;
    else
    cnt--;
   }
   if(cnt!=0)   {
    cout<<-1<<endl;
    return;
   }
   vector<int>ans1(n,2),ans2(n,2);
   int pos1=f(s,ans1);
   reverse(s.begin(),s.end());
   int pos2=f(s,ans2);
   if(pos1>pos2)    {
    cout<<pos2<<endl;
    for(auto it:ans2)
    cout<<it<<" ";
    cout<<endl;
   }
   else {
    cout<<pos1<<endl;
    for(auto it:ans1)
    cout<<it<<" ";
    cout<<endl;
   }
}