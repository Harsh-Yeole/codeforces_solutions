#include<bits/stdc++.h>
using namespace std;
long long convert(int x,int target){
    if(x==target)
    return 0;
    if(x%2){
        if(target==x+1)
        return 1LL;
        else if(target>x)
        return 1LL*INT_MAX;
        else
        return 1LL+convert(x+1,target);
    }
    else{
        if(target>x)
        return 1LL*INT_MAX;
        else
        return 1LL+convert(x/2,target);
    }
}
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    int target=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        target=max(target,v[i]);
    }
    long long ans=INT_MAX*1LL;
    while(target>1){
        long long cnt=0LL;
        for(int i=0;i<n;i++){
            cnt+=1LL*convert(v[i],target);
        }
        ans=min(ans,cnt);
        if(target%2)
        target++;
        else
        target=target/2;
    }
    if(target==1){
        long long cnt=0LL;
        for(int i=0;i<n;i++){
            cnt+=convert(v[i],target);
        }
        ans=min(ans,cnt);
    }
    cout<<ans<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}