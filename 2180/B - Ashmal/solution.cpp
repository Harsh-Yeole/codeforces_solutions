#include<bits/stdc++.h>
using namespace std;
#define int long long
bool comp(string a,string b){
    int l=0,r=0;
    while(l<a.size() && r<b.size()){
        if(a[l]==b[r]){
            l++;
            r++;
        }
        else{
            if(a[l]>b[r])
            return true;
            else
            return false;
        }
    }
    if(l==a.size())
    return false;
    return true;
}
void solve()    {
   int n;
   cin>>n;
   vector<string>vs,ss;
   for(int i=0;i<n;i++){
    string s;
    cin>>s;
    vs.push_back(s);
   }
   string s="";
   int ind=n+1;
   s+=vs[0];
   for(int i=1;i<n;i++){
    string s1=s+vs[i],s2=vs[i]+s;
    bool flag=comp(s1,s2);
    if(flag)
    s=s2;
    else
    s=s1;
   }
   cout<<s<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}