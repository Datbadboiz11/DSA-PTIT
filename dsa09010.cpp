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
vector<int> ke1[100001];
stack<int> st;

void DFS1(int u){
    visited[u]=true;
    for(int x:ke[u]){
        if(!visited[x]) DFS1(x);
    }
    st.push(u);
}

void DFS2(int u){
    visited[u]=true;
    for(int x:ke1[u]){
        if(!visited[x]) DFS2(x);
    }
}

void kosaraju(){
    f(i,1,n+1){
        if(!visited[i]) DFS1(i);
    }
    memset(visited,false,sizeof(visited));
    int scc=0;
    while(!st.empty()){
        int x=st.top(); st.pop();
        if(!visited[x]){
            DFS2(x);
            scc++;
        }
    }
    if(scc==1) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

void reset(){
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
    f(i,0,100001) ke1[i].clear();
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        // int dem=1;
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke1[y].push_back(x);
        }
        kosaraju();
    }
    system("pause");
    return 0;
}
// 5
// 5 7
// 1 2 1 3 1 4 1 5 2 3 4 3 5 3

// #include<iostream>
// #include<vector>
// #include<cstring>
// using namespace std;
// vector<int> A[1001];
// bool check[1001];
// void Reset() {
// 	for (int i = 0; i < 1001; i++)
// 		A[i].clear();
// 	memset(check, false, sizeof(check));
// }
// void DFS(int u) {
// 	check[u] = true;
// 	for (int x : A[u])
// 		if (!check[x])
// 			DFS(x);
// }
// bool Ktra_lt(int n) {
// 	int count = 0;
// 	for (int i = 1; i <= n; i++) {
// 		memset(check, false, sizeof(check));
// 		DFS(i);
// 		int dem = 0;
// 		for (int i = 1; i <= n; i++)
// 			if (check[i])
// 				dem++;
// 		if (dem == n)
// 			count++;
// 	}
// 	if (count == n)return true;
// 	return false;
// }
// int main() {
// 	int t; cin >> t;
// 	while (t--) {
// 		Reset();
// 		int n, m; cin >> n >> m;
// 		for (int i = 0; i < m; i++) {
// 			int a, b; cin >> a >> b;
// 			A[a].push_back(b);
// 		}
// 		if (Ktra_lt(n))cout << "YES\n";
// 		else cout << "NO\n";
// 	}
// }