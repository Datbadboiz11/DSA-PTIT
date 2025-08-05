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
        int n,k; cin>>n>>k;
        int a[n];
        f(i,0,n) cin>>a[i];
        sort(a,a+n);
        k=min(k,n-k);
        ll sum1=0,sum2=0;
        f(i,0,k) sum1+=a[i];
        f(i,k,n) sum2+=a[i];
        cout<<sum2-sum1<<endl;
    }
    system("pause");
    return 0;
}