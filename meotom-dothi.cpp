#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
set<int> ke[100001];
int d[100001];
// int bbr[100001];
// int bbv[100001];
bool used[100001];
int dem=0;

// void reset(){
//     memset(used,false,sizeof(used));
//     f(i,0,100001) ke[i].clear();
//     memset(bbr,0,sizeof(bbr));
//     memset(bbv,0,sizeof(bbv));
// }

void dfs(int u,int lt){
    int ok=0;
    for(int x:ke[u]){
        ok=1;
        if(lt+1<=m&&d[x]==1){
            dfs(x,lt+1);
        }
        else if(d[x]==0) dfs(x,0);
    }
    if(!ok) ++dem;
}

int main(){
    cin>>n>>m;
    f(i,1,n+1) cin>>d[i];
    f(i,1,n){
        int x,y; cin>>x>>y;
        ke[x].insert(y);
    }
    dfs(1,d[1]);
    cout<<dem<<endl;
    system("pause");
    return 0;
}
// input:
// 7 1
// 1 0 1 1 0 0 0
// 1 2
// 1 3
// 2 4
// 2 5
// 3 6
// 3 7
// output:
// 2