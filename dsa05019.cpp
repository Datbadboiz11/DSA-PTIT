#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[505][505];
int a[505][505];

int main(){
    int t; cin>>t;
    while(t--){
        int n,m; cin>>n>>m;
        f(i,1,n+1){
            f(j,1,m+1) cin>>a[i][j];
        }
        int res=0;
        f(i,1,n+1){
            f(j,1,m+1){
                if(a[i][j]==1){
                    F[i][j]=min({F[i-1][j],F[i-1][j-1],F[i][j-1]})+1;
                }
                else F[i][j]=0;
                res=max(res,F[i][j]);
            }
        }
        cout<<res<<endl;
        memset(F,0,sizeof(F));
        // f(i,1,n+1){
        //     f(j,1,m+1) cout<<F[i][j]<<" ";
        //     cout<<endl;
        // }
    }
    system("pause");
    return 0;
}
