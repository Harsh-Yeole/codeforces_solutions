#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        if(s[i]=='*')
        v.push_back(i);
    }
    int ans=0;
    if(v.size()==0) {
    cout<<0<<endl;
    return;
    }
    int mid=v.size()/2;
    if(v.size()%2) {
       int l=mid-1;
       int r=mid+1;
       int aval=v[mid]-1;
       int avar=v[mid]+1;
       while(l>=0)   {
        ans+=aval-v[l];
        l--;
        aval--;
       }
       while(r<v.size())    {
        ans+=v[r]-avar;
        r++;
        avar++;
       }
    }
    else    {
        int cal=0;
        int l=mid-1;
        int r=mid+1;
        int aval=v[mid]-1;
        int avar=v[mid]+1;
        while(l>=0)   {
            cal+=aval-v[l];
            l--;
            aval--;
        }
        while(r<v.size())    {
            cal+=v[r]-avar;
            r++;
            avar++;
        }
        ans=cal;
        cal=0;
        mid--;
        l=mid-1;
        r=mid+1;
        aval=v[mid]-1;
        avar=v[mid]+1;
        while(l>=0)   {
            cal+=aval-v[l];
            l--;
            aval--;
        }
        while(r<v.size())    {
            cal+=v[r]-avar;
            r++;
            avar++;
        }
        ans=min(ans,cal);
    }
    cout<<ans<<endl;
}
int32_t main(){
    int t;
    cin >> t;
    while(t--){
      solve();
    }
}