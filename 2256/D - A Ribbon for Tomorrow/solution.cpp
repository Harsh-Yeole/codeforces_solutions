#include<bits/stdc++.h>
using namespace std;
long long N=998244353;
long long pow(long long a,long long b){
    long long prod=1LL;
    while(b>0){
        if((b%2)==1)
            prod=(prod*a)%N;
        a=(a*a)%N;
        b=b/2LL;
    }
    return prod;
}
long long ncr(int n,int r,vector<long long>&p){
    long long ans=p[n];
    long long ir=pow(p[r],N-2);
    long long inmr=pow(p[n-r],N-2);
    ans=(ans*ir)%N;
    ans=(ans*inmr)%N;
    return ans;
}
void solve(vector<long long>&p){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int sz=0,z=0;
    int l=0;
    while(l<n){
        if(s[l]=='0'){
            z++;
        }
        else{
            if(s[l-1]=='0')
                sz++;
        }
        l++;
    }
    if(s[n-1]=='0')
        sz++;
    l=0;
    int o=0,so=0;
     while(l<n){
        if(s[l]=='1'){
            o++;
        }
        else{
            if(s[l-1]=='1')
                so++;
        }
        l++;
    }
    if(s[n-1]=='1')
        so++;
    long long ans=1LL;
    if(z-1>=0 && sz-1>=0)
    ans=(ans*ncr(z-1,sz-1,p));
    if(o-1>=0 && so-1>=0)
    ans=(ans*ncr(o-1,so-1,p))%N;
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    vector<long long>p(1e6+1,1);
    long long prod=1LL;
    for(int i=1;i<1e6+1;i++){
        prod=(prod*i)%N;
        p[i]=prod;
    }
    while(t--){
        solve(p);
    }
}