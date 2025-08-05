#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],ok=1;

void kt(){
    f(i,1,n) a[i]=0;
}

void sinh(){
    int i=n;
    while(i>=1 && a[i]==1){
        a[i]=0; --i;
    }
    if(i==0) ok=0;
    else a[i]=1;
}

int check(int b[],int n){
    if(a[1]!=1 || a[n]!=0) return 0;
    f(i,2,n){
        if(a[i]==1 && a[i]==a[i-1]) return 0;
    }
    f(i,4,n){
        if(a[i]==0 && a[i-1]==0 && a[i-2]==0 && a[i-3]==0) return 0;
    }
    return 1;
}

int main(){
    faster();
        cin>>n; kt();
        while(ok){
            if(check(a,n)){
                f(i,1,n){
                    if(a[i]==0) cout<<"6";
                    else cout<<"8";
                }
                cout<<endl;
            }
            sinh();
        }
    system("pause");
    return 0;
}