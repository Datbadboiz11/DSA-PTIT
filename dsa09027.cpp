// #include<bits/stdc++.h>
// #define mod 1000000007
// #define ll long long
// #define v(x) vector<x>
// #define f(i, l, r) for (int i = l; i < r; i++)
// #define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
// using namespace std;

// int n,m;
// bool visited[100001];
// vector<int> ke[100001];
// int cnt[100001];
// int dem=0;

// void DFS(int u){
//     visited[u]=true;
//     for(int x:ke[u]){
//         if(!visited[x]){
//             cnt[x]=dem;
//             DFS(x);
//         }
//     }
// }

// void reset(){
//     dem=0;
//     memset(cnt,0,sizeof(cnt));
//     memset(visited,false,sizeof(visited));
//     f(i,0,100001) ke[i].clear();
// }

// int main(){
//     int g; cin>>g;
//     while(g--){
//         reset();
//         cin>>n>>m;
//         f(i,1,m+1){
//             int x,y; cin>>x>>y;
//             ke[x].push_back(y);
//             ke[y].push_back(x);
//         }
//         f(i,1,n+1){
//             if(!visited[i]){
//                 ++dem;
//                 cnt[i]=dem;
//                 DFS(i);
//             }
//         }
//         int t; cin>>t;
//         while(t--){
//             int u,v; cin>>u>>v;
//             if(cnt[u]!=cnt[v]) cout<<"NO"<<endl;
//             else cout<<"YES"<<endl;
//         }
//         // f(i,1,n+1) cout<<cnt[i]<<" ";
//     }
//     system("pause");
//     return 0;
// }

#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
bool visited[100001];
vector<int> ke[100001];
int cnt[100001];
int dem=0;

void reset(){
    dem=0;
    memset(cnt,0,sizeof(cnt));
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
}

int find(int u){
    if(cnt[u]==u) return u;
    return cnt[u]=find(cnt[u]);
}

void Union(int u,int v){
    u=find(u); v=find(v);
    if(u==v) return;
    else{
        if(u<v) cnt[v]=u;
        else cnt[u]=v;
    }
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m;
        f(i,1,n+1) cnt[i]=i;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            Union(x,y);
        }
        // f(i,1,n+1) cout<<cnt[i]<<" ";
        // cout<<endl;
        int t; cin>>t;
        while(t--){
            int x,y; cin>>x>>y;
            if(cnt[x]!=cnt[y]) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
    }
    system("pause");
    return 0;
}