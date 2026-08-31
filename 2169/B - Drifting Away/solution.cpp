#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()    {
    string s;
    cin>>s;
    int cnt=0;
    int n=s.size();
    for(int i=0;i<n-1;i++){
        if(s[i]==s[i+1] && s[i]=='*'){
            cout<<-1<<endl;
            return;
        }
    }
    for(int i=0;i<n;i++){
        if(s[i]=='<'){
            if(cnt>0){
                cout<<-1<<endl;
                return;
            }
        }
        else{
            cnt++;
        }
    }
    cnt=0;
    for(int i=n-1;i>=0;i--){
        if(s[i]=='>'){
            if(cnt>0){
                cout<<-1<<endl;
                return;
            }
        }
        else
        cnt++;
    }
    int posless=0,posmore=0,star=0;
    for(int i=0;i<n;i++){
        if(s[i]=='<')
        posless++;
        else if(s[i]=='>')
        posmore++;
        else
        star++;
    }
    if(star){
        cout<<max(posless+1,posmore+1)<<endl;
        return;
    }
    else{
        cout<<max(posless,posmore)<<endl;
        return;
    }
}
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}