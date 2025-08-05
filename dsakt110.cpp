#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[1000001];


int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        ll a[n];
        f(i,0,n) cin>>a[i];
        F[0]=a[0]; F[1]=max(a[1],F[0]);
        ll res=INT_MIN;
        f(i,2,n){
            F[i]=max(F[i-1],F[i-2]+a[i]);
            res=max(res,F[i]);
        }
        cout<<res<<endl;
        memset(F,0,sizeof(F));
    }  
    system("pause");
    return 0;
}
