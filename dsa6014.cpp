#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int nt(int n){
    if(n<2) return 0;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return 0;
    }
    return 1;
}

void check(int n){
    int ans=1;
    for(int i=2;i<=sqrt(n)+1;i++){
        if(nt(i) && nt(n-i)){
            cout<<i<<" "<<n-i<<endl; ans=0; break;
        }
    }
    if(ans) cout<<"-1"<<endl;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        check(n);
    }
    system("pause");
    return 0;
}