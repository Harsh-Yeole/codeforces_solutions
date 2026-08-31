#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    while(t--){
        int n , k;
        cin >> n >> k;
        vector<int> v(n);
        for(int i = 0; i < n;i++) cin >> v[i];
        // if(k == 1){
        //     cout << n << endl;
        //     continue;
        // }
        int l = 0, r = 1, ans = 0;
        while(r < n){
            // cout << r << endl;
            if((v[r-1]/2) >= v[r]){
                l = r;
            }
            if(r-l+1 >= (k+1)){
                ans++;
                l++;
            }
            r++;
        }
 
    cout << ans << endl;  
    }
}