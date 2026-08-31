#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>v(n,vector<char>(m));
    vector<vector<int>>parent(n,vector<int>(m,-1)),visited=parent;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            v[i][j]=c;
        }
    }
    map<int,int>mp;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(v[i][j]=='#' && parent[i][j]==-1){
                int val=m*i+j;
                queue<pair<int,int>>q;
                q.push({i,j});
                visited[i][j]=1;
                while(!q.empty()){
                    int x=q.front().first;
                    int y=q.front().second;
                    q.pop();
                    parent[x][y]=val;
                    mp[val]++;
                    if(x>0 && v[x-1][y]=='#' && visited[x-1][y]==-1){
                        q.push({x-1,y});
                        visited[x-1][y]=1;
                    }
                    if(x<n-1 && v[x+1][y]=='#' && visited[x+1][y]==-1){
                        q.push({x+1,y});
                        visited[x+1][y]=1;
                    }
                    if(y>0 && v[x][y-1]=='#' && visited[x][y-1]==-1){
                        q.push({x,y-1});
                        visited[x][y-1]=1;
                    }
                    if(y<m-1 && v[x][y+1]=='#' && visited[x][y+1]==-1){
                        q.push({x,y+1});
                        visited[x][y+1]=1;
                    }
                }
            }
        }
    }
    int ans=0;
    for(int j=0;j<m;j++){
        set<int>s;
        int cal=0;
        for(int i=0;i<n;i++){
            if(v[i][j]=='#')
            s.insert(parent[i][j]);
            else
            cal++;
            if(j+1<m){
                if(v[i][j+1]=='#')
                s.insert(parent[i][j+1]);
            }
            if(j-1>=0){
                if(v[i][j-1]=='#')
                s.insert(parent[i][j-1]);
            }
        }
        for(auto it:s){
            cal+=mp[it];
        }
        ans=max(ans,cal);
    }
    
    for(int i=0;i<n;i++){
        set<int>s;
        int cal=0;
        for(int j=0;j<m;j++){
            if(v[i][j]=='#')
            s.insert(parent[i][j]);
            else
            cal++;
            if(i+1<n){
                if(v[i+1][j]=='#')
                s.insert(parent[i+1][j]);
            }
            if(i-1>=0){
                if(v[i-1][j]=='#')
                s.insert(parent[i-1][j]);
            }
        }
        for(auto it:s){
            cal+=mp[it];
        }
        ans=max(ans,cal);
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