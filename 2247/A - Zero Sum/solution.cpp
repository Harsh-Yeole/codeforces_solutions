#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    if(n%2){
        cout<<"NO"<<endl;
        return;
    }
    int mo=0,o=0;
    for(int i=0;i<n;i++){
        if(v[i]==-1)
        mo++;
        else
        o++;
    }
    int dif=abs(mo-o);
    if(dif%2){
        cout<<"NO"<<endl;
    }
    else{
        int num=dif/2;
        if(num%2){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
        return;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}