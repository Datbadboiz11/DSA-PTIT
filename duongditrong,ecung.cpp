#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

// vector<int> ke[1000001];
// int parent[100001];
// bool visited[1000001];
int a[1005][1005];
int n,s1,s2,t1,t2;
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};

int BFS(){
    queue<pair<pair<int,int>,int>> q;
    q.push({{s1,s2},0});
    a[s1][s2]=0;
    while(!q.empty()){
        auto x=q.front(); q.pop();
        int i=x.first.first, j=x.first.second, d=x.second;
        if(i==t1&&j==t2) return d;
        f(k,0,8){
            int i1=i+dx[k], j1=j+dy[k];
            if(i1>=0&&i1<n&&j1>=0&&j1<n&&a[i1][j1]){
                q.push({{i1,j1},d+1});
                a[i1][j1]=0;
            }
        }
    }
    return -1;
}

int main(){
    cin>>n>>s1>>s2>>t1>>t2;
    f(i,0,n){
        f(j,0,n) cin>>a[i][j];
    }
    cout<<BFS()<<endl;
    system("pause");
    return 0;
}