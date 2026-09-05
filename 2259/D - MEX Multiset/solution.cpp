#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    int z=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        if(x==0)
            z++;
    }
    if(z==1){
        cout<<"NO"<<endl;
        return;
    }
    else{
        cout<<"YES"<<endl;
        z=0;
        for(int i=0;i<n;i++){
            if(v[i]==0){
                z++;
                if(z==2)
                    cout<<'B';
                else
                    cout<<'A';
            }
            else
                cout<<'C';
        }
        cout<<endl;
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