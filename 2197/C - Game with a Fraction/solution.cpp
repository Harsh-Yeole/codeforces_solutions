#include <bits/stdc++.h>
using namespace std;
#define int long long 
bool f(int a,int b,int p,int q){
    if(b>a)
    return false;
    //cout<<a<<" "<<b<<endl;
    int d=(a-b)*1LL;
    a+=2LL*d;
    b+=3LL*d;
    p-=a;
    q-=b;
    //cout<<p<<" "<<q<<endl;
    if(a==b && p>=2 && q>=3)
    return true;
    return false;
}
void solve() {
    int p,q;
    cin>>p>>q;
    int a=(p/2)*2LL;
    int d1=p-a;
    int d2=q-((p/2LL)*3LL);
    bool con1=false;
    if(d1>=0 && d2>=0)
    con1=f(d1,d2,p,q);
    d1=p-((q/3LL)*2LL);
    d2=q-((q/3LL)*3LL);
    bool con2=false;
    if(d1>=0 && d2>=0)
    con2=f(d1,d2,p,q);
    if(con1 || con2)
    cout<<"Bob"<<endl;
    else
    cout<<"Alice"<<endl;
    return;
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