#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[505][505];

int main(){
    int n,m; cin>>n>>m;
    int a[n+1][m+1];
    f(i,1,n+1){
        f(j,1,m+1) cin>>a[i][j];
    }
    f(i,1,n+1){
        f(j,1,m+1){
            F[i][j]=max({F[i-1][j],F[i][j-1],F[i-1][j-1]})+a[i][j];
        }
    }
    cout<<F[n][m]<<endl;
    system("pause");
    return 0;
}

// test 1:
// 5 5
// 1 0 31 5 25
// 28 26 32 46 7
// 26 40 36 13 16
// 7 26 14 6 11
// 42 45 11 10 21