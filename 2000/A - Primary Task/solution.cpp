#include <bits/stdc++.h>
using namespace std;
#define int long long
#include <iostream>
using namespace std;
void solve() {
    int n;
    cin>>n;
    vector<int>v;
    int temp=n;
    int cnt=0;
    while(n>0){
        cnt++;
        v.push_back(n%10);
        n=n/10;
    }
    reverse(v.begin(),v.end());
    if(v.size()<3){
        cout<<"NO"<<endl;
    }
    else{
        if(v[0]==1 && v[1]==0){
            if(v[2]>1){
                cout<<"YES"<<endl;
                return;
            }
            else if(v[2]==1){
                if(v.size()>3){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
                return;
            }
            else{
                cout<<"NO"<<endl;
                return;
            }
        }
        else{
            cout<<"NO"<<endl;
            return;
        }
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}