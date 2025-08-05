#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[1000001];

int main(){
    int t; cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        F[0]=1;
        f(i,1,n+1){
            f(j,1,min(i,k)+1){
                F[i]+=F[i-j];
                F[i]%=mod;
            }
        }
        cout<<F[n]<<endl;
        memset(F,0,sizeof(F));
    } 
    system("pause");
    return 0;
}

// 3 3
// 1 2 3
// 4 8 2
// 1 5 3