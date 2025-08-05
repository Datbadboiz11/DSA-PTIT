#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int n; cin>>n;
    int a[n];
    f(i,0,n) cin>>a[i];
    int F[n+1]={0},G[n+1]={0};
    F[0]=1;
    G[n-1]=1;
    int res=1;
    f(i,1,n+1){
        if(a[i]>a[i-1]) F[i]=F[i-1]+1;
        else F[i]=1;
        res=max(res,F[i]);
    }
    for(int i=n-2;i>=0;i--){
        if(a[i]<a[i+1]) G[i]=G[i+1]+1;
        else G[i]=1;
    }
    f(i,1,n+1){
        if(a[i-1]<a[i+1]){
            res=max(res,F[i-1]+G[i+1]);
        }
    }
    cout<<res<<endl;
    system("pause");
    return 0;
}

// 5
// 1 2 5 3 4
