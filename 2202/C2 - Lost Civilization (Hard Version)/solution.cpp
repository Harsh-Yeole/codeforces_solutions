#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long int n;
    cin>>n;
    vector<long long int>v,kill(n,-1LL);
    for(int i=0;i<n;i++){
        long long int x;
        cin>>x;
        v.push_back(x);
    }
    stack<pair<long long int,long long int>>st;
    for(int i=n-1;i>=0;i--){
        if(st.empty()){
            st.push({v[i]*1LL,i*1LL});
        }
        else{
            bool flag=true;
            while(!st.empty() && flag){
                long long int val=st.top().first*1LL;
                long long int indx=st.top().second*1LL;
                if(v[i]+1LL==val){
                    kill[indx]=i*1LL;
                    st.pop();
                }
                else{
                    flag=false;
                }
            }
            st.push({v[i],i});
        }
    }
    long long int ans=0LL;
    for(int i=0;i<n;i++){
        if(kill[i]!=-1)
        ans+=(1LL*(i-kill[i])*(n-i));
        else
        ans+=(1LL*(i+1)*(n-i));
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