#include<bits/stdc++.h>
using namespace std;
bool check(const vector<int>& v, int k) {
    int prev_max = -1;
    
    for(int indx = 0; indx < v.size(); indx += k) {
        int cur_min = v[indx];
        int cur_max = v[indx];
        
        int end_indx = min((int)v.size(), indx + k);
        for(int j = indx + 1; j < end_indx; j++) {
            if(v[j] < cur_min) cur_min = v[j];
            if(v[j] > cur_max) cur_max = v[j];
        }
        
        if(prev_max > cur_min) return false;
        
        prev_max = cur_max;
    }
    return true;
}
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    bool flag=true;
    for(int i=1;i<n;i++){
        if(v[i]<v[i-1]){
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<0<<endl;
        return;
    }
    int k=1;
    while(2*k<v.size() && check(v,2*k)==false){
        k=k*2;
    }
    cout<<k<<endl;
    return;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}