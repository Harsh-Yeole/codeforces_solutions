#include <iostream>
using namespace std;
typedef long long ll;
 
void solve() {
    int x,y;
    cin>>x>>y;
    if(x==y){
        cout<<-1<<endl;
        return;
    }
    if(y>x){
        swap(x,y);
    }
    int sze=0,store=x;
    while(store>0){
        store=store/2;
        sze++;
    }
    int n=1<<sze;
    int ans=n-x;
    int nx=x+ans;
    int ny=y+ans;
    if((nx&ny)==0)
    cout<<ans<<endl;
    else{
        cout<<-1<<endl;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}