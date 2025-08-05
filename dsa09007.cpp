#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,t,s;
bool visited[100001];
vector<int> ke[100001];
int cnt[100001];

void BFS(int u){
    queue<int> q;
    q.push(u);
    visited[u]=true;
    while(!q.empty()){
        int x=q.front();
        q.pop();
        for(int v:ke[x]){
            if(!visited[v]){
                q.push(v);
                cnt[v]=x;
                visited[v]=true;
            }
        }
    }
}

void reset(){
    memset(cnt,0,sizeof(cnt));
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m>>s>>t;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke[y].push_back(x);
        }
        BFS(s);
        vector<int> res;
        if(!visited[t]) cout<<"-1"<<endl;
        else{
            while(t!=s){
                res.push_back(t);
                t=cnt[t];
            }
            res.push_back(s);
            reverse(res.begin(),res.end());
            for(int x:res) cout<<x<<" ";
            cout<<endl;
        }
    }
    system("pause");
    return 0;
}