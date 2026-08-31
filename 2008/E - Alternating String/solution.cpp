#include <bits/stdc++.h>
using namespace std;
#define int long long
int odd(int n, string &s, string &temp) {
    // pre[i]: mismatches in s[0...i] against temp[0], temp[1], ...
    // suff[i]: mismatches in s[i...n-1] against temp[1], temp[0], ... (the flipped parity)
    vector<int> pre(n, 0), suff(n, 0);
 
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] != temp[i % 2]) cnt++;
        pre[i] = cnt;
    }
 
    cnt = 0;
    for (int i = n - 1; i >= 0; i--) {
        // We use (i-1) because after deletion, s[i] moves to s[i-1]
        if (s[i] != temp[(i - 1 + 2) % 2]) cnt++;
        suff[i] = cnt;
    }
 
    // Initial case: delete the first character
    int ans = (n > 1) ? suff[1] : 0;
    
    // Case: delete character at index i
    for (int i = 1; i < n - 1; i++) {
        int cal = pre[i - 1] + suff[i + 1];
        ans = min(ans, cal);
    }
 
    // Case: delete the last character
    ans = min(ans, pre[n - 2]);
 
    return ans + 1; // +1 for the deletion itself
}
int even(int n,string &s,string &temp){
    int cnt=0;
    int l=0,r=0;
    while(l<n){
        if(s[l]!=temp[r%2])
        cnt++;
        l++;
        r++;
    }
    return cnt;
}
void solve() {
   int n;
   cin>>n;
   string s;
   cin>>s;
   int ans=INT_MAX;
   if(n<=2){
    cout<<n%2<<endl;
    return;
   }
   for(int i=0;i<26;i++){
    for(int j=0;j<26;j++){
        string temp="";
        temp+=i+'a';
        temp+=j+'a';
        if(n%2==0){
            ans=min(ans,even(n,s,temp));
        }
        else{
            ans=min(ans,odd(n,s,temp));
        }
    }
   }
   cout<<ans<<endl;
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