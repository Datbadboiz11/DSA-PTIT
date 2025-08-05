#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[100001];
ll tinh(int n,int k){
    if(k==0) return 1;
    f(i,1,n+1)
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

// 5 6 10 100 10 5
// F[]=5 6 16 105 105 110