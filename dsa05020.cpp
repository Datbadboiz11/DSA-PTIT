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
        int n,m; cin>>n>>m;
        int a[n+1][m+1];
        f(i,1,n+1){
            f(j,1,m+1) cin>>a[i][j];
        }
        int F[n+1][m+1];
        F[1][1]=a[1][1];
        f(i,2,n+1) F[i][1]=a[i][1]+F[i-1][1];
        f(i,2,m+1) F[1][i]=F[1][i-1]+a[1][i];
        f(i,2,n+1){
            f(j,2,m+1){
                F[i][j]=min({F[i-1][j],F[i][j-1],F[i-1][j-1]})+a[i][j];
            }
        }
        cout<<F[n][m]<<endl;
        memset(F,0,sizeof(F));
    } 
    system("pause");
    return 0;
}

// 3 3
// 1 2 3
// 4 8 2
// 1 5 3