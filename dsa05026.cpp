#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int c,n; cin>>c>>n;
    int w[n+1];
    f(i,1,n+1) cin>>w[i];
    int F[n+1][c+1];
    memset(F,0,sizeof(F));
    f(i,1,n+1){
        f(j,1,c+1){
            F[i][j]=F[i-1][j];
            if(j>=w[i]) F[i][j]=max(F[i][j],F[i-1][j-w[i]]+w[i]);
        }
    }
    cout<<F[n][c]<<endl;
    system("pause");
    return 0;
}

// 3 3
// 1 2 3
// 4 8 2
// 1 5 3