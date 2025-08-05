#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,X[100],a[100];
vector<int> v;
void init(){
    cin>>n; f(i,1,n+1) cin>>a[i];
    sort(a+1,a+n+1,greater<>());
}

int check(int n){
    if(n<2) return 0;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return 0;
    }
    return 1;
}

void in(){
    ll sum=0;
    f(i,1,n+1){
        if(X[i]==1) sum+=a[i];
    }
    if(check(sum)){
        f(i,1,n+1){
            if(X[i]==1) cout<<a[i]<<" ";
        }
        cout<<endl;
    }
}

void back_track(int i){
    for(int j=0;j<=1;j++){
        X[i]=j;
        if(i==n){
            in();
        }
        else back_track(i+1);
    }
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        init();
        back_track(1);
    }
    system("pause");
    return 0;
}