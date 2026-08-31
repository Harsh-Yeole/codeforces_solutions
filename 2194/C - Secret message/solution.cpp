#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n,k;
    cin>>n>>k;
    vector<vector<int>>v(n,vector<int>(26,0));
    for(int i=0;i<k;i++){
        string s;
        cin>>s;
        for(int j=0;j<n;j++){
            v[j][s[j]-'a']++;
        }
    }
    vector<int>fact;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            fact.push_back(i);
            if((n/i)!=i)
                fact.push_back(n/i);
        }
    }
 
    sort(fact.begin(), fact.end()); 
 
    string temp="";
    for(auto it:fact){
        string ans="";
        bool ok=true;                
        for(int i=0;i<it;i++){
            bool found=false;        
            for(int j=0;j<26;j++){
                bool flag=true;
                int pos=i;
                while(pos<n){
                    if(v[pos][j]==0){
                        flag=false;
                        break;
                    }
                    pos+=it;
                }
                if(flag){
                    ans+=(j+'a');
                    found=true;       
                    break;
                }
            }
            if(!found){               
                ok=false;
                break;
            }
        }
        if(ok){                      
            temp=ans;
            break;
        }
    }
    string ans=temp;
    while(ans.size()<n){
        ans+=temp;
    }
    cout<<ans<<"
";                
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
}