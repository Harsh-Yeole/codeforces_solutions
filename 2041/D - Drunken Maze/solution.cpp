#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<string>v;
    int si=0,sj=0;
    for(int i=0;i<n;i++){
        string s="";
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            s+=c;
            if(c=='S'){
                si=i;
                sj=j;
            }
        }
        v.push_back(s);
    }
    map<vector<int>,int>mp;
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
    pq.push({0,si,sj,0,0,0,0});
    mp[{si,sj,0,0,0,0}]=0;
    while(!pq.empty()){
        vector<int>temp=pq.top();
        pq.pop();
        int step=temp[0];
        int ti=temp[1];
        int tj=temp[2];
        int tl=temp[3];
        int tr=temp[4];
        int tu=temp[5];
        int td=temp[6];
        if(v[ti][tj]=='T'){
            cout<<step<<endl;
            return;
        }
        if(tj>0 && v[ti][tj-1]!='#' && tl<3){
            int ntl=tl+1;
            if(mp.count({ti,tj-1,ntl,0,0,0})){
                if(mp[{ti,tj-1,ntl,0,0,0}]>1+step){
                    mp[{ti,tj-1,ntl,0,0,0}]=1+step;
                    pq.push({1+step,ti,tj-1,ntl,0,0,0});
                }
            }
            else{
                mp[{ti,tj-1,ntl,0,0,0}]=1+step;
                pq.push({1+step,ti,tj-1,ntl,0,0,0});
 
            }
        }
        //---------------------------------
       if(ti>0 && v[ti-1][tj]!='#' && tu<3){
            int ntu=tu+1;
            if(mp.count({ti-1,tj,0,0,ntu,0})){
                if(mp[{ti-1,tj,0,0,ntu,0}]>1+step){
                    mp[{ti-1,tj,0,0,ntu,0}]=1+step;
                    pq.push({1+step,ti-1,tj,0,0,ntu,0});
                }
            }
            else{
                mp[{ti-1,tj,0,0,ntu,0}]=1+step;
                pq.push({1+step,ti-1,tj,0,0,ntu,0});
            }
        }
        //--------------------------------------
        if(tj<m-1 && v[ti][tj+1]!='#' && tr<3){
            int ntr=tr+1;
            if(mp.count({ti,tj+1,0,ntr,0,0})){
                if(mp[{ti,tj+1,0,ntr,0,0}]>1+step){
                    mp[{ti,tj+1,0,ntr,0,0}]=1+step;
                    pq.push({1+step,ti,tj+1,0,ntr,0,0});
                }
            }
            else{
                mp[{ti,tj+1,0,ntr,0,0}]=1+step;
                pq.push({1+step,ti,tj+1,0,ntr,0,0});
            }
        }
        //-------------------------------------
        if(ti<n-1 && v[ti+1][tj]!='#' && td<3){
            int ntd=td+1;
            if(mp.count({ti+1,tj,0,0,0,ntd})){
                if(mp[{ti+1,tj,0,0,0,ntd}]>1+step){
                    mp[{ti+1,tj,0,0,0,ntd}]=1+step;
                    pq.push({1+step,ti+1,tj,0,0,0,ntd});
                }
            }
            else{
                mp[{ti+1,tj,0,0,0,ntd}]=1+step;
                pq.push({1+step,ti+1,tj,0,0,0,ntd});
            }
        }
    }
    cout<<-1<<endl;
}
int main(){
    int t=1;
    //cin>>t;
    while(t--){
        solve();
    }
}