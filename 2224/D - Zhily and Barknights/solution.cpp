#include<bits/stdc++.h>
using namespace std;
#define int long long 
int N=998244353;
int pow(int a,int b){
    int ret=1LL,exp=1LL;
    while(b>0){
        if(b%2){
            ret=(ret*a)%N;
        }
        a=(a*a)%N;
        b=b/2LL;
    }
    return ret;
}
bool comp(const pair<int,int>&a,const pair<int,int>&b){
    return a.first*b.second<b.first*a.second;
}
void solve(){
    int n;
    cin>>n;
    vector<int>a,b;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
    }
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i!=j){
                v.push_back({b[i],b[j]});
            }
        }
    }
    sort(v.begin(),v.end(),comp);
    int total=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            pair<int,int>p={a[i],a[j]};
            int cnt=(lower_bound(v.begin(),v.end(),p,comp)-v.begin());
            total=(total+cnt)%N;
        }
    }
    int cal=(n*(n-1))%N;
    cal=pow(cal,N-2);
    int ans=(total*cal)%N;
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}