// #include<bits/stdc++.h>
// using namespace std;

// int a[100][100];
// int n,u;
// bool used[100];

// void dfs(int v){
//     stack<int> st;
//     st.push(v);
//     used[v]=true;
//     while(!st.empty()){
//         int x=st.top(); st.pop();
//         used[x]=true;
//         cout<<x<<" ";
//         for(int i=n;i>=1;i--){
//             if(a[x][i]==1&&!used[i]){
//                 st.push(i);
//                 used[i]=true;
//             }
//         }
//     }
// }

// int main(){
//     cin>>n>>u;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++) cin>>a[i][j];
//     }
//     dfs(u);
// }

#include<bits/stdc++.h>
using namespace std;

int a[100][100];
int n,u;
bool used[100];

void bfs(int v){
    queue<int> q;
    q.push(v);
    used[v]=true;
    while(!q.empty()){
        int x=q.front(); q.pop();
        cout<<x<<" ";
        for(int i=1;i<=n;i++){
            if(a[x][i]==1&&!used[i]){
                q.push(i);
                used[i]=true;
            }
        }
    }
}

int main(){
    cin>>n>>u;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) cin>>a[i][j];
    }
    bfs(u);
}