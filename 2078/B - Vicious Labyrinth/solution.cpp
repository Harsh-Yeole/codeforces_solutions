#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin>>n>>k;
    if(k==1){
        for(int i=1;i<n;i++){
            cout<<n<<" ";
        }
        cout<<n-1<<endl;
        return;
    }
    if(n==2){
        cout<<2<<" "<<1<<endl;
        return;
    }
    if(n==3){
        if(k%2){
            cout<<3<<" "<<3<<" "<<2<<endl;
            return;
        }
        else{
            cout<<2<<" "<<3<<" "<<2<<endl;
            return;
        }
    }
    vector<int>v(n+1,n);
    v[n]=n-1;
    if(k%2==0){
        for(int i=1;i<=n-2;i++){
            v[i]=n-1;
        }
        v[n-1]=n;
    }
    else{
        for(int i=1;i<=n-1;i++){
            v[i]=n;
        }
    }
    for(int i=1;i<=n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}