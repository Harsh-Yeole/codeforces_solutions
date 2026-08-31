#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    string s1,s2;
    cin>>s1>>s2;
    int even=0,odd=0;
    for(int i=0;i<n;i++){
        if(i%2==0 && s2[i]=='0')
        even++;
        if(i%2==1 && s2[i]=='0')
        odd++;
    }
    int ne=0,no=0;
    for(int i=0;i<n;i++){
        if(i%2==0 && s1[i]=='1')
        ne++;
        if(i%2==1 && s1[i]=='1')
        no++;
    }
    if(ne<=odd && no<=even){
        cout<<"YES"<<endl;
        return;
    }
    cout<<"NO"<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}