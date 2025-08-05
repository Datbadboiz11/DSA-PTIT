#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m; 
bool visited[100001];
vector<int> a[100001];

void DFS(int v){
    visited[v]=true;
    for(int x:a[v]){
        if(!visited[x]) DFS(x);
    }
}

void reset() {
	for (int i = 0; i < 100001; i++)a[i].clear();
	memset(visited,false,sizeof(visited));
}

int main(){
    int t; cin>>t;
    while(t--){
        reset();
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            a[x].push_back(y);
            a[y].push_back(x);
        }
        int dem=0;
        f(i,1,n+1){
            if(!visited[i]){
                DFS(i);
                ++dem;
            }
        }
        cout<<dem<<endl; 
    }
    system("pause");
    return 0;
}