#include <bits/stdc++.h>
using namespace std;
#define int long long int
void solve();
 
int_fast32_t main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    if(v[n-1]<v[n-2])   {
        cout<<-1<<endl;
        return;
    }
    else    {
       vector<vector<int>>ans;
       int indx=n-3;
        while(indx>=0)  {
            if(v[indx]>v[indx+1])   {
                v[indx]=v[indx+1]-v[n-1];
                if(v[indx]>v[indx+1])   {
                    cout<<-1<<endl;
                    return;
                }
                else    {
                    ans.push_back({indx+1,indx+2,n});
                }
            }
            indx--;
        }
        cout<<ans.size()<<endl;
        for(auto it:ans)    {
            cout<<it[0]<<" "<<it[1]<<" "<<it[2]<<endl;
        }
    }
}