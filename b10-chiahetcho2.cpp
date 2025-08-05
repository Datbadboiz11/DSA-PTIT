#include <bits/stdc++.h>
#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;
using namespace std;

void check(ll n){
    if(n<2) cout<<"0"<<endl;
    int dem=0;
    f(i,2,sqrt(n)){
        if(n%i==0 && i%2==0){
            ++dem;
            if(i != n/i){
                if((n/i)%2==0) ++dem;
            }
        }
    }
    if(n%2==0)++dem;
    cout<<dem<<endl;
}

int main(){
    int t; cin>>t;
    while(t--){
        ll n; cin>>n;
        check(n);
    }
    system("pause");
    return 0;
}