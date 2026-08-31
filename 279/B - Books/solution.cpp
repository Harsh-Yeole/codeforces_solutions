#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    int n,t;
    cin>>n>>t;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
       cin >> arr[i];
    }
    
    int temp=0;
    int left=0;
    int ans=0;
    for(int i=0;i<n;i++)
{
    temp+=arr[i];
    while(temp>t){
        temp-= arr[left];
        left++;
    }
    ans=max(ans,i-left+1);
}  
cout << ans << endl;
}
int32_t main()  {
    int t=1;
    while(t--)  {
        solve();
    }
}