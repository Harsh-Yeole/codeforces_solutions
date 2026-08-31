#include <bits/stdc++.h>
using namespace std;
 
#define int long long
int maxSubArraySum(const vector<int>& nums) {
    int max_so_far = INT_MIN;
    int current_max = 0;
 
    for (int x : nums) {
        current_max += x;
 
        // Update the global maximum if current subarray is better
        if (max_so_far < current_max) {
            max_so_far = current_max;
        }
 
        // If current_max becomes negative, reset it to 0
        if (current_max < 0) {
            current_max = 0;
        }
    }
    return max_so_far;
}
void solve() {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    vector<int>v,store,limit,temp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int sum=0;
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            if(store.size()==0){
                int cal=k-sum;
                store.push_back(cal);
                limit.push_back(-1*sum);
                sum=k;
            }
            else{
                store.push_back(-1*sum);
                for(auto it:store){
                    temp.push_back(it);
                }
                store.clear();
                limit.clear();
                sum=0;
            }
        }
        else{
            sum+=v[i];
            if(sum>k){
                if(store.size()>0){
                    int d=sum-k;
                    store[0]-=d;
                    if(store[0]<limit[0]){
                        cout<<"No"<<endl;
                        return;
                    }
                    sum=k;
                }
            }
            if(sum>k){
                cout<<"No"<<endl;
                return;
            }
            if(sum<0){
                for(auto it:store){
                    temp.push_back(it);
                }
                store.clear();
                limit.clear();
                sum=0;
            }
        }
    }
    for(auto it:store){
        temp.push_back(it);
    }
    store.clear();
    limit.clear();
    //cout<<"Yes"<<endl;
    int l=0,indx=0;
    vector<int>ans;
    while(l<n){
        if(s[l]=='0'){
           ans.push_back(temp[indx]);
            indx++;
        }
        else{
            ans.push_back(v[l]);
        }
        l++;
    }
    int cal=maxSubArraySum(ans);
    if(cal>k || cal<k){
        cout<<"No"<<endl;
        return;
    }
    else{
        cout<<"Yes"<<endl;
        for(auto it:ans){
            cout<<it<<" ";
        }
        cout<<endl;
    }
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}