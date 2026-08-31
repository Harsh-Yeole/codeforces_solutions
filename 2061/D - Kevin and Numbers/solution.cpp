#include <bits/stdc++.h>
using namespace std;
#define int long long 
bool f(int i,map<int,int>&m,map<int,int>&np){
    if(i==1){
        if(m[i]>0){
            m[i]--;
            return true;
        }
        else
        return false;
    }
    else{
        if(m[i]>0){
            m[i]--;
            return true;
        }
        if(np[i]==-1)
        return false;
        else{
            bool flag=true;
            int a=(i/2LL);
            int b=i-a;
            flag=flag & f(a,m,np);
            flag=flag & f(b,m,np);
            if(!flag){
                np[i]=-1;
            }
            return flag;
        }
    }
}
void solve() {
    int n,m;
    cin>>n>>m;
    vector<int>a,b;
    map<int,int>mp,np;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
        mp[x]++;
    }
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        b.push_back(x);
    }
    bool flag=true;
    for(int i=0;i<m;i++){
        flag=(flag & f(b[i],mp,np));
        if(!flag){
            cout<<"No"<<endl;
            return;
        }
    }
    for(auto it:mp){
        if(it.second>0){
            cout<<"No"<<endl;
            return;
        }
    }
    cout<<"Yes"<<endl;
    return;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}