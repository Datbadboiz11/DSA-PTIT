#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,cnt=0;
int a[100][100],x[100];

void back_track(int i,int j){
    if(i==n&&j==m) cnt++;
    if(i+1<=n) back_track(i+1,j);
    if(j+1<=m) back_track(i,j+1);
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>m;
        f(i,1,n+1){
            f(j,1,m+1) cin>>a[i][j];
        }
        back_track(1,1);
        cout<<cnt<<endl;
        cnt=0;
    }
    system("pause");
    return 0;
}