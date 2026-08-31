#include<bits/stdc++.h>
using namespace std;
#define int long long
int f(int i,int prev,vector<int>&digl,vector<int>&digr){
    if(i>=digl.size())
    return 0;
    if(prev==-1){
        if(digl[i]==digr[i])
        return 2+f(i+1,-1,digl,digr);
        else if(digr[i]-digl[i]>1)
        return 0;
        else {
            int a=1+f(i+1,digl[i],digl,digr);
            int b=1+f(i+1,digr[i],digl,digr);
            return min(a,b);
        }
    }
    else{
        if(digl[i-1]==prev){
            int l=digl[i];
            int r=9;
            int ans=0;
            bool flag=true;
            for(int ind=l+1;ind<=r;ind++){
                if(ind!=digr[i]){
                    return 0;
                }
                if(ind==digr[i])
                flag=false;
            }
            if(!flag){
                int a=1+f(i+1,digl[i],digl,digr);
                int b=1+f(i+1,digr[i],digl,digr);
                return min(a,b);
            }
            else{
                return 1+f(i+1,digl[i],digl,digr);
            }
        }
        else if(digr[i-1]==prev){
            int l=0;
            int r=digr[i];
            bool flag=true;
            for(int ind=l;ind<r;ind++){
                if(ind!=digl[i]){
                    return 0;
                }
                if(ind==digl[i])
                flag=false;
            }
            if(!flag){
                int a=1+f(i+1,digl[i],digl,digr);
                int b=1+f(i+1,digr[i],digl,digr);
                return min(a,b);
            }
            else{
                return 1+f(i+1,digr[i],digl,digr);
            }
        }
    }
}
void solve()    {
    int l,r;
    cin>>l>>r;
    vector<int>digl,digr;
    while(l>0){
        digl.push_back(l%10);
        l=l/10;
    }
    while(r>0){
        digr.push_back(r%10);
        r=r/10;
    }
    int ans=0;
    reverse(digl.begin(),digl.end());
    reverse(digr.begin(),digr.end());
    ans=f(0,-1,digl,digr);
    cout<<ans<<endl;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}