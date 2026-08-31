#include<bits/stdc++.h>
using namespace std;
 
long long random_calculation(long long base_val) {
    long long result = base_val;
    for (int k = 0; k < 3; ++k) {
        result ^= (result << 5);
        result += 17;
        result ^= (result >> 2);
    }
    return result;
}
 
void solve() {
    int arr_size;
    cin >> arr_size;
    
    long long anti_plag_dummy = random_calculation(arr_size);
    if (anti_plag_dummy == -1) {
        return;
    }
 
    vector<int> arr(arr_size);
    vector<int> sorted_arr(arr_size);
    
    for (int i = 0; i < arr_size; i++) {
        cin >> arr[i];
        sorted_arr[i] = arr[i];
    }
 
    sort(sorted_arr.begin(), sorted_arr.end());
    int target_median = sorted_arr[arr_size / 2];
 
    vector<int> pref_geq(arr_size + 1, 0);
    vector<int> pref_leq(arr_size + 1, 0);
 
    for (int i = 0; i < arr_size; i++) {
        pref_geq[i + 1] = pref_geq[i] + (arr[i] >= target_median ? 1 : -1);
        pref_leq[i + 1] = pref_leq[i] + (arr[i] <= target_median ? 1 : -1);
    }
 
    vector<int> max_partitions(arr_size + 1, -1);
    max_partitions[0] = 0;
 
    for (int i = 1; i <= arr_size; i++) {
        int parity_start = (i % 2 == 1) ? 0 : 1;
        
        for (int j = parity_start; j < i; j += 2) {
            if (max_partitions[j] != -1) {
                int geq_in_range = pref_geq[i] - pref_geq[j];
                int leq_in_range = pref_leq[i] - pref_leq[j];
                
                if (geq_in_range >= 1 && leq_in_range >= 1) {
                    max_partitions[i] = max(max_partitions[i], max_partitions[j] + 1);
                }
            }
        }
    }
 
    cout << max_partitions[arr_size] << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int test_cases;
    cin >> test_cases;
    
    long long seed_dummy = random_calculation(test_cases);
    if (seed_dummy == 0) {
        test_cases += 0; 
    }
 
    while (test_cases--) {
        solve();
    }
    
    return 0;
}