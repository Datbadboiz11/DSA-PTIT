#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int check(int a[],int k,int x){
    f(i,1,k){
        if(x==a[i]) return 0;
    }
    return 1;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--)
    {
        int dem=0;
        int n,k; cin>>n>>k;
        int a[k], b[k]; 
        f(i,1,k){
            cin>>a[i]; 
            b[i]=a[i];
        }
        int i=k;
        while(i>=1 && a[i]==n-k+i){
            --i;
        }
        if(i==0) cout<<k<<endl;
        else{
            ++a[i];
            if(check(b,k,a[i])) ++dem;
            f(j,i+1,k){
                a[j]=a[j-1]+1;
                if(check(b,k,a[j])) ++dem;
            }
            cout<<dem<<endl;
        }
    }
    system("pause");
    return 0;
}