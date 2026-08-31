#include<bits/stdc++.h>
using namespace std;
#define int long long 
int f(string s){
    int n=s.size();
    for(int i=1;i<=n;i++){
        if(n%i==0){
            bool flag=true;
            for(int j=0;j<n;j++){
                if(s[j]!=s[(j+i)%n]){
                    flag=false;
                    break;
                }
            }
            if(flag)
            return i;
        }
    }
    return n;
}
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int>v,visited(n,0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x-1);
    }
    vector<int>store;
    for(int i=0;i<n;i++){
        if(visited[i]==0){
            visited[i]=1;
           int temp=v[i],cnt=1,sze=1;
           string str="";
           str+=s[i];
           while(temp!=i){
               str+=s[temp];
               if(s[i]==s[temp])
               cnt++;
               visited[temp]=1;
               temp=v[temp];
               sze++;
           }
           int g=f(str);
           store.push_back(g);
        }
    }
    int ans=1;
    for(auto it:store){
        ans=((ans*it)/__gcd(ans,it));
    }
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}