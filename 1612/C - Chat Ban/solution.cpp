#include <bits/stdc++.h>
using namespace std;
#define int long long 
void solve();
int bsr(int k,int x)    {
    int low=1,high=k;
    while(low<=high)    {
        int mid=(low+high)/2;
        int cal=((2*k+1-mid)*mid)/2;
        if(cal>=x)
        high=mid-1;
        else
        low=mid+1;
    }
    return low;
}
int bs(int k,int x) {
    int low=1,high=k;
    while(low<=high)    {
        int mid=(low+high)/2;
        int cal=(mid*(mid+1))/2;
        if(cal>=x)
        high=mid-1;
        else
        low=mid+1;
    }
    return low;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
void solve() {
    int k,x;
    cin>>k>>x;
    int maybe=bs(k,x);
    if(maybe<(k+1)) {
        cout<<maybe<<endl;
        return;
    }
    else    {
        int cal=(k*(k+1))/2;
        x-=cal;
        maybe=bsr(k-1,x);
        if(maybe<k) {
            cout<<k+maybe<<endl;
            return;
        }
        else    {
            cout<<2*k-1<<endl;
            return;
        }
    }
    return;
}