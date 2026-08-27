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
    string S;
    cin>>S;
    vector<char>ans(S.length());
    vector<int>check(S.length(),0),s;
    for(int i=0;i<S.length();i++)   {
        s.push_back(S[i]-'0');
    }
    for(int i=1;i<s.size();i++)    {
        int j=i-1;
        int cnt=0;
        while(s[j+1]!=0 && j>=0)    {
            if((s[j]+1)<s[j+1]) {
                   s[j+1]=s[j+1]+s[j];
                   s[j]=s[j+1]-s[j];
                   s[j+1]=s[j+1]-s[j];
                   s[j]--;
                   
            }
            else
            break;
            j--;
        }
    }
    for(int i=0;i<s.size();i++) {
      ans[i]=s[i]+'0';  
    }
    for(auto it:ans)    {
        cout<<it;
    }
    cout<<endl;
}