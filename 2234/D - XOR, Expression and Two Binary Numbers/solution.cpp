#include<bits/stdc++.h>
using namespace std;
string ret(int n,string sl,string sr){
    string ret="";
    for(int i=0;i<n;i++){
        if(sl[i]==sr[i])
        ret+='0';
        else
        ret+='1';
    }
    return ret;
}
long long retll(string s,long long n){
    long long o=0,z=0;
    for(auto it:s){
        if(it=='1')
        o++;
    }
    z=n-o;
    return o*z;
}
void solve(){
   long long n,k;
   cin>>n>>k;
   string sl,sr;
   cin>>sl>>sr;
   string sk=ret(n,sl,sr);
   long long nl=(1LL<<k)+1LL;
   long long a=retll(sl,n);
   long long b=retll(sk,n);
   long long c=retll(sr,n);
   if(nl%3==0){
       long long num=(nl+2*1LL)/(3*1LL);
       long long ans=num*(a+b+c);
       cout<<ans<<endl;
   }
   else{
       long long num=(nl+2*1LL)/(3*1LL);
       long long ans=num*(a+b+c);
       ans-=b;
       cout<<ans<<endl;
   }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}