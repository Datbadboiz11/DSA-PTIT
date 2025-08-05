#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[10001][10001];

int main(){
    int n,m;
    cin>>n>>m;
    int a[n+1];
    f(i,1,n+1) cin>>a[i];
    if(a[1]!=0) F[1][a[1]]=1;
    else{
        f(i,1,m+1) F[1][i]=1;
    }
    f(i,2,n+1){
        if(a[i]==0){
            f(j,1,m+1){
                F[i][j]=F[i-1][j-1]+F[i-1][j]+F[i-1][j+1];
            }
        }
        else{
            F[i][a[i]]=F[i-1][a[i]-1]+F[i-1][a[i]]+F[i-1][a[i]+1];
        }
    }
    int res=0;
    f(i,1,m+1) res+=F[n][i];
    cout<<res<<endl;
    system("pause");
    return 0;
}
