#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,q;
int a[105][105];

int main(){
    cin>>n>>m>>q;
    f(i,1,n+1){
        f(j,1,n+1){
            if(i==j) a[i][j]=0;
            else a[i][j]=1e9;
        }
    }
    f(i,0,m){
        int x,y,w; cin>>x>>y>>w;
        a[x][y]=w;
        // a[y][x]=w;
    }
    f(k,1,n+1){
        f(i,1,n+1){
            f(j,1,n+1){
                a[i][j]=min(a[i][j],a[i][k]+a[k][j]);
            }
        }
    }
    // int q; cin>>q;
    while(q--){
        int x,y; cin>>x>>y;
        if(a[x][y]!=1e9) cout<<a[x][y]<<endl;
        else cout<<-1<<endl;
    }
    system("pause");
    return 0;
}



