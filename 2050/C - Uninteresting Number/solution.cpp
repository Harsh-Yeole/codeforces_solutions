#include<bits/stdc++.h>
using namespace std;
#define int long long  
void solve();
int32_t main()  {
    int t;
    cin>>t;
    while(t--)  {
        solve();
    }
}
void solve()    {
    string s;
    cin>>s;
    int cnt_2=0,cnt_6=0,sum=0;
    for(int i=0;i<s.length();i++)    {
        sum+=(s[i]-'0');
        if(s[i]=='2')   {
            cnt_2++;
        }
        if(s[i]=='3')   {
            cnt_6++;
        }
    }
    int i2=8,i3=3;
    for(int i=0;i<=min(i2,cnt_2);i++)    {
        for(int j=0;j<=min(i3,cnt_6);j++)   {
            if(((sum+(2*i)+(6*j))%9)==0)  {
                cout<<"YES"<<endl;
                return;
            }
        }
    }
    cout<<"NO"<<endl;
}