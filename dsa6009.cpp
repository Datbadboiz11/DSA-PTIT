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
        for(int &x:a) cin>>x;
        sort(a,a+n);
        ll dem=0;
        f(i,0,n){
            auto it1=lower_bound(a+1+i,a+n,k-a[i]);
            auto it2=upper_bound(a+1+i,a+n,k-a[i]);
            dem+=it2-it1;
        }
        cout<<dem<<endl;
    }
    system("pause");
    return 0;
}