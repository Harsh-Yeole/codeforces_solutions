#include<bits/stdc++.h>
using namespace std;
class Seg{
    public:
    vector<int>v;
    Seg(int n){
        v.resize(4*n+1);
    }
    void build(int indx,int low,int high,bool flag,vector<int>&nums){
        if(low==high){
            v[indx]=nums[low];
            return ;
        }
        int mid=(low+high)/2;
        build(2*indx+1,low,mid,(flag^true),nums);
        build(2*indx+2,mid+1,high,(flag^true),nums);
        if(flag){
            v[indx]=(v[2*indx+1]|v[2*indx+2]);
        }
        else{
            v[indx]=(v[2*indx+1]^v[2*indx+2]);
        }
        return;
    }
    void update(int indx,int low,int high,int target_indx,int val,bool flag){
        if(low==high){
            v[indx]=val;
            return;
        }
        int mid=(low+high)/2;
        if(target_indx>mid){
            update(2*indx+2,mid+1,high,target_indx,val,(flag^true));
        }
        else{
            update(2*indx+1,low,mid,target_indx,val,((flag^true)));
        }
        if(flag){
            v[indx]=(v[2*indx+1]|v[2*indx+2]);
        }
        else{
            v[indx]=(v[2*indx+1]^v[2*indx+2]);
        }
        return;
    }
    int first(){
        return v[0];
    }
};
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>v;
    int sze=(1<<n);
    for(int i=0;i<sze;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int>ans;
    Seg seg(sze);
    bool flag=((n%2)==1);
    seg.build(0,0,v.size()-1,flag,v);
    for(int i=0;i<m;i++){
        int p,b;
        cin>>p>>b;
        seg.update(0,0,v.size()-1,p-1,b,flag);
        ans.push_back(seg.first());
    }
    for(auto it:ans){
        cout<<it<<endl;
    }
}
int main(){
    int t=1;
    //cin>>t;
    while(t--){
        solve();
    }
}