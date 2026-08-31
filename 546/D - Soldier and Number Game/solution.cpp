#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int>pre(5e6+1,0);
vector<int>store;
void sieve(int n) {
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
 
    for (int p = 2; p * p <= n; p++) {
        if (isPrime[p]) {
            for (int i = p * p; i <= n; i += p)              isPrime[i] = false;
        }
    }
 
    for (int p = 2; p <= n; p++) {
        if (isPrime[p]) {
            pre[p]=1;
            store.push_back(p);
        }
    }
}
void solve(){
    int a,b;
    cin>>a>>b;
    cout<<pre[a]-pre[b]<<endl;
}
 
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N=5e6;
    sieve(N);
    priority_queue<int,vector<int>,greater<int>>pq;
    for(auto it:store){
        pq.push(it);
    }
    while(!pq.empty()){
        int node=pq.top();
        pq.pop();
        for(auto it:store){
            int cal=node*it;
            if(cal>N)
            break;
            if((cal)<=N && pre[cal]==0){
                pq.push(cal);
                pre[cal]=pre[node]+pre[it];
            }
        }
    }
    int sum=0LL;
    for(int i=1;i<=N;i++){
        sum+=pre[i];
        pre[i]=sum;
    }
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}