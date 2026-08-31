#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int>zeros,ones;
    for(int i=0;i<n;i++){
        if(s[i]=='0')
        zeros.push_back(i);
        else
        ones.push_back(i);
    }
    if((ones.size()%2!=0) && (zeros.size()%2==0)){
        cout<<-1<<endl;
        return;
    }
    else{
        if(ones.size()==0){
            cout<<0<<endl;
            return;
        }
        if(zeros.size()%2==1){
            cout<<zeros.size()<<endl;
            for(auto it:zeros){
                cout<<it+1<<" ";
            }
            cout<<endl;
            return;
        }
        if(ones.size()%2==0){
            cout<<ones.size()<<endl;
            for(auto it:ones){
                cout<<it+1<<" ";
            }
            cout<<endl;
            return;
        }
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
 
    return 0;
}