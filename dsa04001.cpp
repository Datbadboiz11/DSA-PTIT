#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll lt(ll a,ll b){
    if(b==0) return 1;
    ll tmp=lt(a,b/2);
    if(b%2==0){
        return (tmp%mod)*(tmp%mod)%mod;
    }
    else return ((tmp%mod)*(tmp%mod))%mod*(a%mod)%mod;
}

int main(){
    int t; cin>>t;
    while(t--){
        int a,b; cin>>a>>b;
        cout<<lt(a,b)<<endl;
    }
    system("pause");
    return 0;
}