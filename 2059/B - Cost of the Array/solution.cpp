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
    int n,k;
    cin>>n>>k;
    vector<int>v;
    for(int i=0;i<n;i++)    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int l=1,indx=1,ans=INT_MAX;
    int res=(n-k);
    while(l<n)  {
        if(v[l]==indx)  {
            if(res>0)   {
                res--;
                l++;
            }
            else    {
                l=l+2;
                indx++;
            }
        }
        else    {
           ans=min(ans,indx);
           break;
        }
    }
    ans=min(ans,indx);
    l=1,indx=1;
    res=(n-k);
    while(l<n)  {
        if(v[l]==indx)  {
            if(res>0)   {
                res--;
                if(v[l+1]==indx)    {
                    l++;
                    indx++;
                }
                else    {
                    l++;
                }
            }
            else    {
                l=l+2;
                indx++;
            }
        }
        else    {
           ans=min(ans,indx);
            break;
        }
    }
    cout<<ans<<endl;
}