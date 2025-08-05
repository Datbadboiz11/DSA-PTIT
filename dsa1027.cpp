#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    faster();
    int n; cin>>n; int a[n];
    f(i,0,n) cin>>a[i];
    sort(a,a+n);
    do{
        f(i,0,n) cout<<a[i]<<" ";
        cout<<endl;
    }while(next_permutation(a,a+n));
    system("pause");
    return 0;
}