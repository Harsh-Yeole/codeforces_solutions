#include<bits/stdc++.h>
using namespace std;
#define int long long
class SegmentTree {
private:
    int n;
    vector<int> tree;
 
    // Build the tree recursively
    void build(const vector<int>& arr, int node, int start, int end) {
        if (start == end) {
            // Leaf node stores the actual element
            tree[node] = arr[start];
        } else {
            int mid = start + (end - start) / 2;
            build(arr, 2 * node, start, mid);          // Left child
            build(arr, 2 * node + 1, mid + 1, end);    // Right child
            // Internal node stores the maximum of its children
            tree[node] = max(tree[2 * node], tree[2 * node + 1]);
        }
    }
 
    int query(int node, int start, int end, int L, int R) {
        // Case 1: Range is completely outside [L, R]
        if (R < start || end < L) {
            return INT_MIN; 
        }
        // Case 2: Node range is completely inside [L, R]
        if (L <= start && end <= R) {
            return tree[node];
        }
        // Case 3: Partial overlap
        int mid = start + (end - start) / 2;
        int leftMax = query(2 * node, start, mid, L, R);
        int rightMax = query(2 * node + 1, mid + 1, end, L, R);
        return max(leftMax, rightMax);
    }
 
    void update(int node, int start, int end, int idx, int val) {
        if (start == end) {
            tree[node] = val;
            return;
        }
        int mid = start + (end - start) / 2;
        if (idx <= mid)
            update(2 * node, start, mid, idx, val);
        else
            update(2 * node + 1, mid + 1, end, idx, val);
        
        // After child update, update current node
        tree[node] = max(tree[2 * node], tree[2 * node + 1]);
    }
 
public:
    SegmentTree(const vector<int>& arr) {
        n = arr.size();
        tree.assign(4 * n, 0);
        build(arr, 1, 0, n - 1);
    }
 
    int query(int L, int R) {
        return query(1, 0, n - 1, L, R);
    }
 
    void update(int idx, int val) {
        update(1, 0, n - 1, idx, val);
    }
};
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>v;
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    SegmentTree st(v);
    int q;
    cin>>q;
    while(q--){
        int xs,ys,xf,yf,k;
        cin>>xs>>ys>>xf>>yf>>k;
        if(abs(xf-xs)%k!=0 || abs(ys-yf)%k!=0){
            cout<<"NO"<<endl;
            continue;
        }
        else{
            int mx=(n-xs)/k;
            mx=(mx*k)+xs;
            int height=st.query(min(ys,yf)-1,max(ys,yf)-1);
            if(height>=mx){
                cout<<"NO"<<endl;
                continue;
            }
        }
        cout<<"YES"<<endl;
        continue;
    }
}
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    //cin>>t;
    while(t--){
        solve();
    }
}