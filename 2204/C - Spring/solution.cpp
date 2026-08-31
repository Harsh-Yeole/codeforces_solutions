#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int a,int b){
    int gseed=__gcd(a,b);
    int lseem=(a*b)/gseed;
    return lseem;
}
int lcm3(int a,int b,int c){
    int f=lcm(a,b);
    int s=lcm(f,c);
    return s;
}
void solve(){
    int a,b,c,m;
    cin>>a>>b>>c>>m;
    int na=m/a;
    int nb=m/b;
    int nc=m/c;
    int nab=m/lcm(a,b);
    int nbc=m/lcm(b,c);
    int nac=m/lcm(a,c);
    int nabc=m/lcm3(a,b,c);
    //cout<<nab<<" "<<nbc<<" "<<nac<<" "<<nabc<<endl;
    int ansa=6*(na-nab-nac+nabc)+3*(nab-nabc+nac-nabc)+2*(nabc);
    int ansb=6*(nb-nab-nbc+nabc)+3*(nab-nabc+nbc-nabc)+2*(nabc);
    int ansc=6*(nc-nac-nbc+nabc)+3*(nac-nabc+nbc-nabc)+2*(nabc);
    cout<<ansa<<" "<<ansb<<" "<<ansc<<endl;
}
int32_t main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}