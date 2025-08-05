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
        int n,k; cin>>n>>k;
        int a[n];
        f(i,0,n) cin>>a[i];
        f(i,0,n){
            if(a[i]==k){
                cout<<i+1<<endl; break;
            }
        }
    }
    system("pause");
    return 0;
}