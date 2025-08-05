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
        int n,k; cin>>n>>k; int a[n];
        f(i,0,n) cin>>a[i];
        int cnt[100001]={0};
        int pmax=-10e9;
        f(i,0,n){
            cnt[a[i]]++; pmax=max(pmax,a[i]);
        }
        int dem=1;
        f(i,0,pmax+1){
            if(i==k){
                if(cnt[i]!=0){
                    cout<<cnt[i]<<endl; dem=0; break;
                }
            }
        }
        if(dem) cout<<"-1"<<endl;
    }
    system("pause");
    return 0;
}
