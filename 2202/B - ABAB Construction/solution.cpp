#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    string s;
    cin>>n>>s;
    if(n%2==1)
    s='0'+s;
    else
    s="0a"+s;
    int i=1;
    if(s[1]=='b'){
        cout<<"NO"<<endl;
        return;
    }
    i++;
    char c='?';
    while(i<s.size()){
        if(i%2==0){
            if(i+1<=s.size()){
                if(s[i]==s[i+1] && s[i]!='?'){
                    cout<<"NO"<<endl;
                    return;
                }
            }
        }
        i++;
    }
    cout<<"YES"<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}