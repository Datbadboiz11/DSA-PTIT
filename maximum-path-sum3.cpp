#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[505][505];

int main(){
    int n; cin>>n;
    int a[n+1][n+1];
    f(i,1,n+1){
        f(j,1,n+1) cin>>a[i][j];
    }
    f(i,1,n+1){
        F[0][i]=-1e9;
        F[n+1][i]=-1e9;
    }
    f(i,1,n+1){
        F[i][1]=a[i][1];
    }
    f(i,2,n+1){
        f(j,1,n+1){
            F[j][i]=max({F[j+1][i-1],F[j][i-1],F[j-1][i-1]})+a[j][i];
        }
    }
    ll ans=INT_MIN;
    f(i,1,n+1){
        ans=max(ans,F[i][n]);
    }
    // f(i,1,n+1){
    //     f(j,1,m+1){
    //         cout<<F[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    cout<<ans<<endl;
    system("pause");
    return 0;
}


// 5 
// 2 -8 2 9 0
// -5 6 6 -1 6
// 3 5 0 2 9
// 9 -8 9 7 0
// -4 6 1 -2 0