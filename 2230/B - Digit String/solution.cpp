#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    string s;
    cin>>s;
    int n=s.size();
    int ans=0,cnt=0,t1=0,t2=0;
    for(auto it:s){
        if(it=='4')
        ans++;
    }
    vector<int>s3,pref;
    int rem=n-ans;
    cnt=0;
    pref.push_back(0);
    for(int i=0;i<s.size();i++){
        if(s[i]=='2')
        cnt++;
        pref.push_back(cnt);
    }
    cnt=0;
    s3.push_back(0);
    for(int i=s.size()-1;i>=0;i--){
        if(s[i]=='3' || s[i]=='1') 
        cnt++;
        s3.push_back(cnt);
    }
    reverse(s3.begin(),s3.end());
    cnt=INT_MAX;
    for(int i=0;i<=s.size();i++){
        int cal=pref[i]+s3[i];
        cal=n-ans-cal;
        cnt=min(cnt,cal);
    }
    ans+=cnt;
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}