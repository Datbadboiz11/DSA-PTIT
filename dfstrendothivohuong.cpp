#include<iostream>
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll mod=1000000007;
// int a[100001];
int n,m,k;
vector<int> ke[100001];
bool used[100001];

void dfs(int u){
    used[u]=true;
    cout<<u<<" ";
    for(int x:ke[u]){
        if(!used[x]) dfs(x);
    }
}

int main(){
	int t; cin>>t;
    while(t--){
        
    }
}

/*
xuoi i+j-1
nguoc i-j+n

7
1 6 3 4 5 2 7
1 2 3 4 5 6 7 
*/

