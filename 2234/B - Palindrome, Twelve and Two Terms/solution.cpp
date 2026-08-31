#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long n;
    cin>>n;
    for(long long i=0LL;i<12*1LL;i+=1LL){
        if(i<=n){
            if(i==10*1LL){
                long long num=(n-22);
                if(num>=0 && (num%12)==0){
                    cout<<22<<" "<<num<<endl;
                    return;
                }
            }
            else{
                long long num=(n-i);
                if((num%12)==0){
                    cout<<i<<" "<<num<<endl;
                    return;
                }
            }
        }
    }
    cout<<-1<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}