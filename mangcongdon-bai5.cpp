#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i,l,r) for(int i=l;i<r;i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    faster();
    int n,q; cin>>n>>q; int a[n];
    f(i,0,n) cin>>a[i];
    int d[n+2]; d[0]=a[0];
    f(i,1,n){
        d[i]=a[i]-a[i-1];
    }
    while(q--){
        int l,r,k;
        cin>>l>>r>>k;
        d[l]+=k;
        d[r+1]-=k;
    }
    ll p[n]; 
    p[0]=d[0];
    f(i,1,n){
        p[i]=d[i]+p[i-1];
    }
    f(i,0,n) cout<<p[i]<<" ";
    cout<<endl;
    system("pause");
    return 0;
}

// 7 3
// 8 5 8 9 7 6 9
// 0 5 0
// 0 5 0 
// 1 5 1