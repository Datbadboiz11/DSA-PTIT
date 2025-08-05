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
    int d[n+2]={0};
    while(q--){
        int l,r;
        cin>>l>>r;
        --l; --r;
        d[l]+=1;
        d[r+1]-=1;
    }
    int p[n]; p[0]=d[0];
    f(i,1,n){
        p[i]=p[i-1]+d[i];
    }
    sort(p,p+n,greater<int>());
    sort(a,a+n,greater<int>());
    ll res=0;
    f(i,0,n){
        res+=1ll*a[i]*p[i];
    }
    cout<<res<<endl;
    system("pause");
    return 0;
}

// 7 1
// 8 5 8 9 7 6 9
// 1 5 
