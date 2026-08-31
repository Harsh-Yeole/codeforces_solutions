#include<bits/stdc++.h>
using namespace std;
#define int long long
void sort_decb(vector<int>&a,vector<pair<int,int>>&ans){
    int cnt=0,n=a.size();
        for(int i=0;i<n-1;i++){
            if(a[i]<a[i+1]){
                cnt++;
                break;
            }
        }
        while(cnt>0){
            cnt=0;
            for(int i=0;i<n-1;i++){
                if(a[i]<a[i+1]){
                    ans.push_back({2,i+1});
                    swap(a[i],a[i+1]);
                }
            }
            for(int i=0;i<n-1;i++){
                if(a[i]<a[i+1]){
                    cnt++;
                    break;
                }
            }
        }
}
void sort_ascb(vector<int>&a,vector<pair<int,int>>&ans){
    int cnt=0,n=a.size();
        for(int i=0;i<n-1;i++){
            if(a[i]>a[i+1]){
                cnt++;
                break;
            }
        }
        while(cnt>0){
            cnt=0;
            for(int i=0;i<n-1;i++){
                if(a[i]>a[i+1]){
                    ans.push_back({2,i+1});
                    swap(a[i],a[i+1]);
                }
            }
            for(int i=0;i<n-1;i++){
                if(a[i]>a[i+1]){
                    cnt++;
                    break;
                }
            }
        }
}
void sort_asca(vector<int>&a,vector<pair<int,int>>&ans){
    int cnt=0,n=a.size();
        for(int i=0;i<n-1;i++){
            if(a[i]>a[i+1]){
                cnt++;
                break;
            }
        }
        while(cnt>0){
            cnt=0;
            for(int i=0;i<n-1;i++){
                if(a[i]>a[i+1]){
                    ans.push_back({1,i+1});
                    swap(a[i],a[i+1]);
                }
            }
            for(int i=0;i<n-1;i++){
                if(a[i]>a[i+1]){
                    cnt++;
                    break;
                }
            }
        }
}
void solve()    {
    int n;
    cin>>n;
    vector<int>a,b;
    map<int,int>ma,mb;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
        ma[x]=i;
    }
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        b.push_back(x);
        mb[x]=i;
    }
    vector<pair<int,int>>ans;
    //sort_asca(a,ans);
    //sort_decb(b,ans);
    for(int i=0;i<n;i++){
        if(a[i]>b[i]){
            ans.push_back({3,i+1});
            swap(a[i],b[i]);
        }
    }
   sort_asca(a,ans);
   sort_ascb(b,ans);
    cout<<ans.size()<<endl;
    for(auto it:ans){
        cout<<it.first<<" "<<it.second<<endl;
    }
    return;
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}