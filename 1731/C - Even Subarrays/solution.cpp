#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>v,pre,store;
    store.push_back(0);
    int xur=0;
    int temp=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        xur=(xur^x);
        pre.push_back(xur);
        temp=max(temp,x);
    }
    int mx=1;
    while(mx<=temp){
        mx=mx*2;
    }
    mx=mx-1;
    int num=1;
    vector<int>m(mx+1,0);
    m[0]++;
    bool flag=true;
    while(flag){
        int cal=(num*num);
        if(cal>mx)
        break;
        store.push_back(cal);
        num++;
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(auto &it:store){
            int cal=(it^pre[i]);
            if(m[cal]>0){
                ans+=m[cal];
            }
        }
        m[pre[i]]++;
    }
    int total=(n*(n+1))/2;
    ans=(total-ans);
    cout<<ans<<endl;
}
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}