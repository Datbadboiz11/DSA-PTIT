#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n];
        f(i,0,n) cin>>a[i];
        ll tmp=10e9,dem=10e9;
        f(i,0,n-1){
            f(j,i+1,n){
                if(abs(a[i]+a[j])<tmp){
                    tmp=abs(a[i]+a[j]);
                    dem=a[i]+a[j];
                }
            }
        }
        cout<<dem<<endl;
    }
    system("pause");
    return 0;
}