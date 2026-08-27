#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    string s;
    cin>>s;
    int l=0,r=s.length()-2;
    while(l<s.length() && s[l]!='0')  {
        l++;
    }   
    if(l==s.length()) {
        r=s.length()-1;
        cout<<1<<" "<<s.length()<<" "<<l<<" "<<r+1<<endl;
        return;
    } 
    l--;
    int ansl=0,ansr=0;
    string mx="";
    while(l>=0) {
        string store="",ans="";
        for(int i=l;i<=r;i++)   {
            store+=(s[i]);
        }
        reverse(s.begin(),s.end());
        reverse(store.begin(),store.end());
        for(int i=0;i<(r-l+1);i++)    {
            if(store[i]!=s[i])  {
                ans+='1';
            }
            else
             ans+='0';
        }
       reverse(ans.begin(),ans.end());
        reverse(s.begin(),s.end());
        if(ans>mx)  {
            ansl=l;
            ansr=r;
            mx=ans;
        }
        l--;
        r--;
    }
   // cout<<mx<<endl;
    cout<<1<<" "<<s.length()<<" "<<ansl+1<<" "<<ansr+1<<endl;
}