#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int k,n,m;
int d[100001];
set<int> ke[100001];
bool used[100001];

// void reset(){
//     memset(d,0,sizeof(d));
//     memset(used,false,sizeof(used));
//     f(i,0,100001) ke[i].clear();
// }

void dfs(int u){
    d[u]++;
    used[u]=true;
    for(int x:ke[u]){
        if(!used[x]) dfs(x);
    }
}


int main(){
        // reset();
        cin>>k>>n>>m;
        int nguoi[k];
        f(i,0,k) cin>>nguoi[i];
        // for(int &x:k) cin>>x;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].insert(y);
        }
        // f(i,0,k) cout<<nguoi[i]<<" ";
        for(int x:nguoi){
            memset(used,false,sizeof(used));
            dfs(x);
        }
        int cnt=0;
        f(i,1,n+1){
            if(d[i]==k) cnt++;
        }
        cout<<cnt<<endl;
    system("pause");
    return 0;
}