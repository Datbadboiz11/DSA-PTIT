#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll tinh(int n,int k){
    if(k>n) return 0;
    else{
        ll res=1;
        f(i,0,k){
            res=res*(n-i);
            res%=mod;
        }
        return res;
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        cout<<tinh(n,k)<<endl;
    }
    system("pause");
    return 0;
}

// 3 3
// 1 2 3
// 4 8 2
// 1 5 3