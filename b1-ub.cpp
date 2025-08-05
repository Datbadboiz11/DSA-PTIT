#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll gcd(ll a,ll b){
    while(b!=0){
        int r=a%b;
        a=b; b=r;
    }
    return a;
}

ll lcm(ll a, ll b){
    return a*b/gcd(a,b);
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        ll a,b; cin>>a>>b;
        ll uoc=gcd(a,b), boi=lcm(a,b);
        cout<<uoc<<" "<<boi<<endl;
    }
    system("pause");
    return 0;
}