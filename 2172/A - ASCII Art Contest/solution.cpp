#include<bits/stdc++.h>
using namespace std;
int main() {
    int a,b,c;
    cin>>a>>b>>c;
    int mn=min(a,min(b,c));
    int mx=max(a,max(b,c));
    int mid=(a+b+c)-mn-mx;
    if((mx-mn)>=10){
        cout<<"check again"<<endl;
    }
    else{
        cout<<"final "<<mid<<endl;
    }
    return 0;
}