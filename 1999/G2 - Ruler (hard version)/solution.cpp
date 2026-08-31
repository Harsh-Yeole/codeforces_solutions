#include<bits/stdc++.h>
using namespace std;
void solve(){
    int low=2,high=999;
    while(low<high){
        int dif=(high-low+1)/3;
        int mid1 = low + (high - low) / 3;
        int mid2 = high - (high - low) / 3;
        cout<<"? "<<mid1<<" "<<mid2<<endl;
        cout.flush();
        int n;
        cin>>n;
        int cal=(mid1*mid2);
        int cal2=(mid2+1)*mid1;
        int cal3=(mid1+1)*(mid2+1);
        if(n==cal3)
        high=mid1;
        else if(n==cal2){
            low=mid1+1;
            high=mid2;
        }
        else
        low=mid2+1;
    }
    cout<<"! "<<high<<endl;
    cout.flush();
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}