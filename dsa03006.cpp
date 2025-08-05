#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int check(int a[],int b[],int n){
    f(i,0,n){
        if(a[i]!=b[i]&&a[n-i-1]!=b[i]) return 0;
    }
    return 1;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n],b[n];
        f(i,0,n){
            cin>>a[i];
            b[i]=a[i];
        }
        sort(b,b+n);
        if(check(a,b,n)) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
    system("pause");
    return 0;
}