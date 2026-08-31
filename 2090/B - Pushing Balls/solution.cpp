#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>v(n,vector<char>(m));
    vector<vector<char>>left(n,vector<char>(m,0)),up=left;
    bool flag=true;
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            v[i][j]=c;
            if(c=='1'){
                cnt++;
                if(i==0)
                up[i][j]='1';
                if(j==0)
                left[i][j]='1';
                if(j>0)
                left[i][j]=left[i][j-1];
                if(i>0)
                up[i][j]=up[i-1][j];
                if(left[i][j]!='1' && up[i][j]!='1')
                flag=false;
            }
        }
    }
    if(!flag && cnt>0){
        cout<<"NO"<<endl;
    }
    else
    cout<<"YES"<<endl;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}