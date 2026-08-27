#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int findsqrs(int);
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
int findsqrs(int k)  {
    int low=1,high=k;
    int ans=1;
    while(low<=high)    {
        int mid=(low+high)/2;
        if(mid>1e9) {
        high=mid-1;
        }
        else    {
            int cal=mid*mid;
            if(cal<=k)    {
                ans=mid;
                low=mid+1;
            }
            else
                high=mid-1;
        }
    }
    return ans;
}
void solve()    {
    int k;
    cin>>k;
    int store=findsqrs(k);
    int ans=k+store;
    while((ans-findsqrs(ans))<k)  {
        ans++;
    }
    cout<<ans<<endl;
}