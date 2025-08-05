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
    char a[n+1][n+1];
    f(i,1,n+1){
        f(j,1,n+1) cin>>a[i][j];
    }
    F[0][1]=1;
    f(i,1,n+1){
        f(j,1,n+1){
            if(a[i][j]=='.') F[i][j]=F[i-1][j]+F[i][j-1];
            else F[i][j]=0;
        }
    }
    cout<<F[n][n]<<endl;
    system("pause");
    return 0;
}


// 4
// . . . .
// . * . .
// . . . *
// * . . .