
// #include<bits/stdc++.h>
// #define mod 1000000007
// #define ll long long
// #define v(x) vector<x>
// #define f(i, l, r) for (int i = l; i < r; i++)
// #define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
// using namespace std;

// int n,m,k;
// vector<int> ke[100001];
// int color[100001];

// void reset(){
//     memset(color,0,sizeof(color));
//     f(i,0,100001) ke[i].clear();
// }

// // kiem tra xem to mau c vao dinh u dc k
// bool check(int u,int c){
//     for(int x:ke[u]){
//         if(color[x]==c) return false;
//     }
//     return true;
// }

// // so dinh toi da mau c to dc tren do thi
// int  solve(int c){
//     int ans=0;
//     f(i,1,n+1){
//         if(!color[i]&&check(i,c)){
//             ans++;
//             color[i]=c;
//         }
//     }
//     return ans;
// }

// int main(){
//     int t; cin>>t;
//     while(t--){
//         reset();
//         cin>>n>>m>>k;
//         f(i,1,m+1){
//             int x,y; cin>>x>>y;
//             ke[x].push_back(y);
//             ke[y].push_back(x);
//         }
//         f(i,1,m+1) sort(ke[i].begin(),ke[i].end());
//         int res=0,mau=1;
//         while(res<n){
//             res+=solve(mau++);
//         }
//         // cout<<mau<<endl;
//         if(mau-1<=k) cout<<"YES"<<endl;
//         else cout<<"NO"<<endl;
//     }
//     system("pause");
//     return 0;
// }

#include <bits/stdc++.h>
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int V, E, M;
vector<int> ke[11]; // tối đa 10 đỉnh

bool isSafe(int v, vector<int> color, int c) {
    for (int i : ke[v])
        if (color[i] == c)
            return false;
    return true;
}

bool graphColoringUtil(vector<int> color, int v) {
    if (v == V) // Nếu tất cả các đỉnh đều đã được tô màu
        return true;

    for (int c = 1; c <= M; c++) {
        if (isSafe(v, color, c)) {
            color[v] = c;
            if (graphColoringUtil(color, v + 1))
                return true;
            color[v] = 0;
        }
    }
    return false;
}

bool graphColoring() {
    vector<int> color(V, 0);
    return graphColoringUtil(color, 0);
}

int main() {
    faster();
    int T;
    cin >> T;
    while (T--) {
        cin >> V >> E >> M;
        for (int i = 0; i < 11; i++) ke[i].clear(); // reset đồ thị

        for (int i = 0; i < E; i++) {
            int u, v;
            cin >> u >> v;
            ke[u].push_back(v);
            ke[v].push_back(u);
        }

        if (graphColoring())
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
