#include<bits/stdc++.h>
using namespace std;
#define ll long long

void tach(ll n,vector<int> v){
    while(n!=0){
        int r=n%10;
        if(r%2!=0){
            // dem=1;
            v.push_back(r);
        }
        n/=10;
    }
}

int main(){
    int t; cin>>t;
    
    while(t--){
        set<int> se;
    vector<int> v;
        int n; cin>>n;
        ll a[n];
        int dem=0;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++){
            while(a[i]!=0){
                int r=a[i]%10;
                if(r%2!=0){
                    se.insert(r);
                    dem=1;
                }
                a[i]/=10;
            }
        }
        if(dem==1){
            for(int x:se) v.push_back(x);
            sort(v.begin(),v.end(),greater<>());
            for(int x:v) cout<<x<<" ";
            cout<<endl;
        }
        else cout<<"-1"<<endl;
    }
    system("pause");
    return 0;
}