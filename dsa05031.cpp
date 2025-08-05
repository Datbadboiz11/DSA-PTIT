#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int F[n+1]={0};
        F[1]=1;
        f(i,2,n+1){
            F[i]=i;
            for(int j=2;j<=sqrt(i);j++){
                F[i]=min(F[i],1+F[i-j*j]);
            }
        }
        cout<<F[n]<<endl;
    }  
    system("pause");
    return 0;
}
