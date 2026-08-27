#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
// bool f(pair<int,int>a,pair<int,int>b)   {
//     int x1=a.first,x2=b.first;
//     int y1=a.second,y2=b.second;
//     if(min(x1,y1)>min(x2,y2))
//     return false;
//     if(min(x1,y1)<min(x2,y2)) 
//         return true;
//     if(max(x1,y1)>max(x2,y2))
//     return false;
//     return true;
// }
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    int n;
    cin>>n;
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++) {
        int x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }
    sort(v.begin(),v.end(),[&](pair<int,int> x,pair<int,int> y){
        int a1=min(x.first,x.second),a2=max(x.second,x.first);
        int b1=min(y.first,y.second),b2=max(y.first,y.second);
        if(a1<b1) return true;
        if(a1>b1) return false;
        
        else if(a1==b1){
            return a2<b2;
        }
    });
    for(auto it:v)  {
        cout<<it.first<<" "<<it.second<<" ";
    }
    cout<<endl;
}