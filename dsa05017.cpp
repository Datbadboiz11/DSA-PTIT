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
        int a[n+1],F[n+1],G[n+1];
        f(i,0,n) cin>>a[i];
        f(i,0,n){
            F[i]=a[i];
            f(j,0,i){
                if(a[i]>a[j]) F[i]=max(F[i],F[j]+a[i]);
            }
        }
        for(int i=n-1;i>=0;i--){
            G[i]=a[i];
            for(int j=n-1;j>i;j--){
                if(a[i]>a[j]) G[i]=max(G[i],G[j]+a[i]);
            }
        }
        int res=0;
        f(i,0,n){
            res=max(res,F[i]+G[i]-a[i]);
        }
        cout<<res<<endl;
        // memset(F,0,sizeof(F));
        // memset(G,0,sizeof(G));
    }
    system("pause");
    return 0;
}