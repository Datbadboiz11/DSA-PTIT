#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[505][505];

int main(){
    int n,m; cin>>n;
    int a[n+1][n+1];
    f(i,1,n+1){
        f(j,1,n+1) cin>>a[i][j];
    }
    f(i,1,n+1){
        f(j,1,n+1){
            F[i][j]=max({F[i-1][j-1],F[i-1][j+1],F[i-1][j]})+a[i][j];
        }
    }
    ll ans=INT_MIN;
    f(i,1,n+1){
        ans=max(ans,F[n][i]);
    }
    cout<<ans<<endl;
    system("pause");
    return 0;
}
