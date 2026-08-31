#include<bits/stdc++.h>
using namespace std;
class segmentTree{
    public:
    vector<int>v;
    segmentTree(int n){
        v.resize(4*n,0);
    }
    void build(int indx,int low,int high,vector<int>&nums){
        if(low==high){
            v[indx]=nums[low];
            return ;
        }
        int mid=(low+high)/2;
        build(2*indx+1,low,mid,nums);
        build(2*indx+2,mid+1,high,nums);
        v[indx]=__gcd(v[2*indx+1],v[2*indx+2]);
    }
    int querry(int indx,int low,int high,int l,int r){
        if(r<low)
        return 0;
        if(l>high)
        return 0;
        if(low>=l && high<=r)
        return v[indx];
        int gseed=0;
        int mid=(low+high)/2;
        gseed=__gcd(gseed,querry(2*indx+1,low,mid,l,r));
        gseed=__gcd(gseed,querry(2*indx+2,mid+1,high,l,r));
        return gseed;
    }
};
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int>v;
    vector<int>dif;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
        if(i==0)
        dif.push_back(0);
        else
        dif.push_back(abs(v[i]-v[i-1]));
    }
    segmentTree s(n);
    s.build(0,0,v.size()-1,dif);
    vector<int>ans;
    for(int i=0;i<q;i++){
        int l,r;
        cin>>l>>r;
        int ql=l-1;
        int qr=r-1;
        int temp=0;
        temp=__gcd(temp,s.querry(0,0,n-1,ql+1,qr));
        ans.push_back(temp);
    }
    for(auto &it:ans){
        cout<<it<<" ";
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