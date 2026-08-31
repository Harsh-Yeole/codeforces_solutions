#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    string a,b;
    cin>>a>>b;
    vector<int>v,store;
    int s1=0,s2=0;
    for(int i=0;i<n;i++){
        if(a[i]=='(')
        s1++;
        else
        s1--;
        if(b[i]=='(')
        s2++;
        else
        s2--;
        if(s1>0 && s2<0){
            s1-=2;
            s2+=2;
        }
        if(s1<0 && s2>0){
            s1+=2;
            s2-=2;
        }
        if(s1<0 || s2<0){
            cout<<"NO"<<endl;
            return;
        }
    }
    if(s1==0 && s2==0){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    return;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}