#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    int p,q;
    cin>>p>>q;
    p=p*1LL;
    q=q*1LL;
    int cal=p+2LL*q;
    if(((cal-1)%3LL)==0){
        int m=(cal-1LL)/3;
        if(p>=(m-1LL)){
            cout<<1<<" "<<m<<endl;
            return;
        }
    }
    for(int n=2;n<=1e8;n++){
        if(cal>n){
            int num=(cal-n)*1LL;
            int den=2LL*n+1;
            if(num>=den){
                if((num%den)==0){
                    int m=num/den;
                    if(m!=1 && p>=abs(n-m)){
                        cout<<n<<" "<<m<<endl;
                        return;
                    }
                }
            }
            else{
                break;
            }
            int m=1LL*(num/den);
            if(m<n)
            break;
        }
        else
        break;
    }
    cout<<-1<<endl;
    return;
}
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}