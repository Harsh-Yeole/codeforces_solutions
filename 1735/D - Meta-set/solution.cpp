#include<bits/stdc++.h>
 
using namespace std;
 
#define int long long
 
void solve(){
 
    int n,k;
 
    cin>>n>>k;
 
    vector<string>v;
 
    map<string,int>m;
 
    for(int i=0;i<n;i++){
 
        string s="";
 
        for(int j=0;j<k;j++){
 
            int in;
 
            cin>>in;
 
            char c=(char)(in+'0');
 
            s+=(c);
 
        }
 
        v.push_back(s);
 
        m[s]=i;
 
    }
 
    vector<vector<pair<int,int>>>store(n);
 
    for(int i=0;i<n;i++){
 
        for(int j=0;j<n;j++){
            if(i==j)
            continue;
 
            string s="";
 
            for(int z=0;z<k;z++){
 
                if(v[i][z]==v[j][z])
 
                s+=(v[i][z]);
 
                else{
 
                    int a=v[i][z]-'0';
 
                    int b=v[j][z]-'0';
 
                    char c=(char)((3-a-b)+'0');
 
                    s+=c;
 
                }
 
            }
 
            if(m.count(s)>0){
 
                store[i].push_back({j,m[s]});
 
            }
 
        }
 
    }
 
    int ans=0;
 
    for(int i=0;i<n;i++){
 
        int num=store[i].size()/2;
 
        if(num>1){
 
            int cal=(num*(num-1))/2;
 
            ans+=cal;
 
        }
 
    }
 
    cout<<ans<<endl;
 
}
 
int32_t main(){
 
    int t=1;
 
    //cin>>t;
 
    while(t--){
 
        solve();
 
    }
 
}