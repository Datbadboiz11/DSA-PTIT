#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        ll a[n+1];
        ll F[n+1];
        f(i,0,n) cin>>a[i];
        ll res=INT_MIN;
        F[0]=a[0]; F[1]=max(a[0],a[1]);
        f(i,2,n){
            F[i]=max(F[i-1],F[i-2]+a[i]);
            res=max(F[i],res);
        }
        cout<<res<<endl;
        memset(F,0,sizeof(F));
    }
    system("pause");
    return 0;
}

// 5 6 10 100 10 5
// F[]=5 6 16 105 105 110