#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[1000001];
int main(){
    int n,s; cin>>n>>s;
    int a[n];
    f(i,1,n+1) cin>>a[i];
    F[0]=1;
    f(i,1,n+1){
        f(j,1,s+1){
            F[j]=F[j-a[i]]+F[j];
        }
    }
    cout<<F[s]<<endl;
    system("pause");
    return 0;
}
