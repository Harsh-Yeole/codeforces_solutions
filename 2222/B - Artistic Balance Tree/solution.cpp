#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>vn,vm,even,odd;
    int total=0LL;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        vn.push_back(x);
        if((i+1)%2)
        odd.push_back(x);
        else
        even.push_back(x);
        total+=x;
    }
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        vm.push_back(x);
    }
    sort(even.begin(),even.end(),greater<int>());
    sort(odd.begin(),odd.end(),greater<int>());
    int l=0,r=0,sub=0LL;
    for(int i=0;i<m;i++){
        if(vm[i]%2){
            if(l<odd.size()){
                if(odd[l]>=0){
                    sub+=(odd[l]);
                    l++;
                }
                else if(l==0){
                    sub+=odd[l];
                    l++;
                }
            }
        }
        else{
            if(r<even.size()){
                if(even[r]>0){
                    sub+=even[r];
                    r++;
                }
                else if(r==0){
                    sub+=even[r];
                    r++;
                }
            }
        }
    }
    int ans=total-sub;
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}