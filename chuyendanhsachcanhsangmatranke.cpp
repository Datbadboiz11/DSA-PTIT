#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[1001][1001]={0};

int main(){
    int n,m; cin>>n>>m;
    f(i,0,m){
        int u,v;
        cin>>u>>v;
        F[u][v]=1; F[v][u]=1;
    }
    f(i,1,n+1){
        f(j,1,n+1) cout<<F[i][j]<<" ";
        cout<<endl;
    }
    system("pause");
    return 0;
}

// 5 4
// 4 3
// 3 1
// 4 2
// 5 4
