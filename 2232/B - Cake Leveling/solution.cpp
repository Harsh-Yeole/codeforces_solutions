#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<long long>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x*1LL);
    }
    vector<long long>ans;
    ans.push_back(v[0]*1LL);
    long long f=0LL,hmax=v[0]*1LL,total=v[0]*1LL;
    for(long long i=1LL;i<n;i++){
        if(v[i]>=hmax){
            total+=v[i];
            ans.push_back(hmax);
            f+=(v[i]-hmax);
        }
        else{
            total+=v[i];
            long long num=v[i]+f+(hmax*1LL*i);
            long long hfinal=(num/(i+1LL));
            hfinal=min(hfinal,hmax);
            ans.push_back(hfinal);
            f=(total-((i+1LL)*hfinal));
            hmax=hfinal;
        }
    }
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}