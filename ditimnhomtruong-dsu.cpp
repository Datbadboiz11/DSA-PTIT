#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
vector<int> ke[1000001];
int bac[100001];
int parent[100001];
bool visited[1000001];
int nhomtruong;

void DFS(int u){
    if(bac[nhomtruong]<bac[u] || bac[nhomtruong]==bac[u]&&u<nhomtruong) nhomtruong=u;
    visited[u]=true;
    for(int x:ke[u]){
        if(!visited[x]) DFS(x);
    }
}

int main(){
    cin>>n>>m;
    f(i,1,m+1){
        int x,y;
        cin>>x>>y;
        ke[x].push_back(y);
        ke[y].push_back(x);
        bac[x]++; bac[y]++;
    }
    vector<int> v;
    f(i,1,n+1){
        if(!visited[i]){
            nhomtruong=i;
            DFS(i);
            v.push_back(nhomtruong);
        }
    }
    sort(v.begin(),v.end());
    for(int x:v) cout<<x" ";
    cout<<endl;
    system("pause");
    return 0;
}