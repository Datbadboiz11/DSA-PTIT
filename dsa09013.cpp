#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,s,t;
bool visited[100001];
vector<int> ke[100001];
vector<pair<int,int>> dsach;
// int cnt[100001];
// int dem=0;

void DFS(int u,int s,int t){
    visited[u]=true;
    for(int x:ke[u]){
        if((x==t&&u==s)||(x==s&&u==t)) continue;
        else{
            if(!visited[x]) DFS(x,s,t);
        }
    }
}

int tplt(int s,int t){
    int ans=0;
    f(i,1,n+1){
        if(!visited[i]){
            ++ans;
            DFS(i,s,t);
        }
    }
    return ans;
}

void reset(){
    // dem=0;
    // memset(cnt,0,sizeof(cnt));
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
    dsach.clear();
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke[y].push_back(x);
            dsach.push_back({x,y});
        }
        int cc=tplt(0,0);
        for(auto e:dsach){
            int x=e.first, y=e.second;
            memset(visited,false,sizeof(visited));
            if(cc<tplt(x,y)) cout<<x<<" "<<y<<" ";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}