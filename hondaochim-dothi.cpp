#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
set<int> ke[100001];
// int cao[100001];
bool used[100001];
int dem=0;

// void reset(){
//     // memset(used,false,sizeof(used));
//     f(i,0,100001) ke[i].clear();
//     // memset(bac,0,sizeof(bac));
//     memset(cao,0,sizeof(cao));
// }

void dfs(int u){
    ++dem;
    used[u]=true;
    for(int x:ke[u]){
        if(!used[x]) dfs(x);
    }
}

int main(){
    cin>>n>>m;
    f(i,1,m+1){
        int x,y; cin>>x>>y;
        ke[x].insert(y);
        ke[y].insert(x);
    }
    int cnt=0;
    f(i,1,n+1){
        dem=0;
        memset(used,false,sizeof(used));
        used[i]=true;
        if(i==1) dfs(2);
        else dfs(1);
        if(dem!=n-1) ++cnt;
    }
    cout<<cnt<<endl;
    system("pause");
    return 0;
}