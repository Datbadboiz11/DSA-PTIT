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
    while(t--)
    {
        int n; cin>>n; int a[n];
        f(i,0,n) a[i]=n-i;
        do{
            f(i,0,n) cout<<a[i];
            cout<<" ";
        }while(prev_permutation(a,a+n));
        cout<<endl;
    }
    system("pause");
    return 0;
}