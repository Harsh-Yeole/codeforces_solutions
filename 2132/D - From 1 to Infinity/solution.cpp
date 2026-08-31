#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int>dp(17,0);
void solve(){
    int k;
    cin>>k;
    int num_dig=1;
    int cnt=9;
    int total=9;
    while(total<=k){
        k-=total;
        num_dig++;
        cnt=cnt*10;
        total=cnt*num_dig;
    }
    int ahead=(k-1)/num_dig;
    int rem=(k-1)%num_dig;
    int num=1,len=num_dig;
    while(num_dig>1){
        num=num*10;
        num_dig--;
    }
    num+=ahead;
    int ans=0;
    vector<int>store;
    int temp=num-1;
    store.push_back(1);
    int l=1,form=0;
    while(temp>0){
        int r=temp%10;
        form+=(l*r);
        store.push_back(form+1);
        l=l*10;
        temp=temp/10;
    }
    temp=num-1;
    l=1;
    int i=0;
    while(temp>0){
        int r=temp%10;
        ans+=(store[i]*r);
        int cal=(r*(r-1))/2;
        ans+=(l*(cal));
        ans += (r * dp[i]);
        l=l*10;
        i++;
        temp=temp/10;
    }
    vector<int>h;
    while(num>0){
        int r=num%10;
        h.push_back(r);
        num=num/10;
    }
    reverse(h.begin(),h.end());
    for(int i=0;i<=rem;i++){
        ans+=h[i];
    }
    cout<<ans<<endl;
}
int32_t main(){
    dp[1]=45;
    int l=10;
    for(int i=2;i<17;i++){
        dp[i]=10*dp[i-1]+l*(45);
        l=l*10;
    }
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}