#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v,pre,post;
    int mx1=INT_MIN,mx2=INT_MIN;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        int cal=x+i+1;
        mx1=max(mx1,cal);
        pre.push_back(mx1);
        v.push_back(x);
    }
    for(int i=n-1;i>=0;i--){
        int cal=v[i]-i-1;
        mx2=max(mx2,cal);
        post.push_back(mx2);
    }
    reverse(post.begin(),post.end());
    int ans=INT_MIN;
    for(int i=1;i<n-1;i++){
        int cal=v[i]+pre[i-1]+post[i+1];
        ans=max(ans,cal);
    }
    cout<<ans<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}