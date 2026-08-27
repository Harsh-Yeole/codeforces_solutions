#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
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
    vector<int>v,ans;
    int cnto=0,cnte=0;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
        if(x%2==0)
        cnte++;
        else
        cnte++;
    }
    sort(v.begin(),v.end());
    int largest=v[n-1],smallest=v[0];
    if(cnto>0 && cnte>0)   {
        cout<<-1<<endl;
        return;
    }
    int cnt=0;
    while(largest!=smallest && cnt<40)   {
        int dif=(largest+smallest)/2;
        ans.push_back(dif);
        largest=INT_MIN,smallest=INT_MAX;
        for(int i=0;i<n;i++)    {
            v[i]=abs(v[i]-dif);
            if(v[i]>largest)
            largest=v[i];
            if(v[i]<smallest)
            smallest=v[i];
        }
        cnt++;
    }
    if(smallest!=largest)    {
        cout<<-1<<endl;
        return;
    }
    else    {
        if(smallest!=0)
        ans.push_back(smallest);
        cout<<ans.size()<<endl;
        for(auto it:ans)  {
            cout<<it<<" ";
        }
        cout<<endl;
    }
}