#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>dig;
    int sum=0LL;
    while(n>0){
        dig.push_back(n%10LL);
        n=n/10LL;
    }
    reverse(dig.begin(),dig.end());
    sort(dig.begin()+1,dig.end());
    int ans=0;
    sum=dig[0];
    bool flag=true;
    for(int i=1;i<dig.size();i++){
            sum+=dig[i];
            if(sum>9){
                ans=dig.size()-i;
                flag=false;
                break;
            }
    }
    if(flag){
        ans=min(ans,0LL);
        cout<<0<<endl;
        return;
    }
    //cout<<ans<<endl;
    for(int i=1;i<dig.size();i++){
        sum=i;
        flag=true;
        int temp=i;
        for(int j=i;j<dig.size();j++){
            sum+=dig[j];
            if(sum>9){
                temp=dig.size()-j+i;
                flag=false;
                break;
            }
        }
        if(flag){
                temp=min(temp,i);
        }
        ans=min(ans,temp);
    }
    cout<<ans<<endl;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}