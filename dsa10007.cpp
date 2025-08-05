#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,u;
vector<int> ke[100001];
int dem=0;
bool used[100001];
vector<pair<int,int>> p;

void reset(){
    // dem=0;
    p.clear();
    memset(used,false,sizeof(used));
    f(i,0,100001) ke[i].clear();
}

void dfs(int v){
    queue<int> qe;
    qe.push(v);
    used[u]=true;
    while(!qe.empty()){
        int x=qe.front();
        qe.pop();
        for(int u:ke[x]){
            if(!used[u]){
                p.push_back({x,u});
                used[u]=true;
                qe.push(u);
            }
        }
    }
}
// 2

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m>>u;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[y].push_back(x);
            ke[x].push_back(y);
        }
        dfs(u);
        // cout<<p.size()<<endl;
        // for(auto it:p) cout<<it.first<<" "<<it.second<<endl;
        // if(dem!=n) cout<<-1<<endl;
        if(p.size()==n-1){
            for(auto it:p){
                cout<<it.first<<" "<<it.second<<endl;
            }
        }
        else cout<<-1<<endl;
    }
    system("pause");
    return 0;
}