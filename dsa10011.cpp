#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
#define pip pair<int,pair<int,int>>
using namespace std;

int n,m,k;
vector<pair<int,int>> ke[100001];
int a[10001][10001];
int dx[]={-1,0,0,1};
int dy[]={0,-1,1,0};
int d[10001][10001];

void reset(){
    // f(i,0,100001) ke[i].clear();
    memset(d,0,sizeof(d));
}

void loang(){
    f(i,1,n+1){
        f(j,1,m+1) d[i][j]=1e9;
    }
    d[1][1]=a[1][1];
    priority_queue<pip,vector<pip>,greater<pip>> Q;
    Q.push({a[1][1],{1,1}});
    while(!Q.empty()){
        auto top=Q.top(); Q.pop();
        int i=top.second.first, j=top.second.second;
        int kc=top.first;
        if(kc>d[i][j]) continue;
        f(k,0,4){
            int i1=i+dx[k], j1=j+dy[k];
            if(d[i1][j1]>d[i][j]+a[i1][j1]){
                d[i1][j1]=a[i1][j1]+d[i][j];
                Q.push({d[i1][j1],{i1,j1}});
            }
        }
    }
    cout<<d[n][m]<<endl;
}


int main(){
    int t; cin>>t;
    while(t--){
        reset();
        cin>>n>>m;
        f(i,1,n+1){
            f(j,1,m+1) cin>>a[i][j];
        }
        loang();
    }
    system("pause");
    return 0;
}



