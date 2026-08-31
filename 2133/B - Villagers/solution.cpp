#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    for(int I=0;I<n;I++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort(v.begin(), v. end(), greater<int>());
    int I=0;
    int ans=0;
    while(I<v.size()){
        ans+=v[I];
        I+=2;
    }
    cout<<ans<<endl;
    return;
}
int32_t main() {
	int t;
	cin>>t;
	while(t--){
	    solve();
	}
 
}