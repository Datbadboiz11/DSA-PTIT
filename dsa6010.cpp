#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void tach(int n,int a[],set<int> se){
    f(i,0,n){
        while(a[i]!=0){
            int r=a[i]%10;
            se.insert(r);
            a[i]/=10;
        }
    }
    for(int x:se) cout<<x<<" ";
    cout<<endl;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n; int a[n];
        f(i,0,n) cin>>a[i];
        set<int> se;
        tach(n,a,se);
    }
    system("pause");
    return 0;
}