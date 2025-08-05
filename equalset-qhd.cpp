#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[1000001];

int main(){
    int dem=0;
    int n; cin>>n;
    ll s=0;
    f(i,1,n+1) s+=i;
    s/=2;
    F[0]=1;
    f(i,1,n+1){
        for(int j=s;j>=i;j--){
            F[j]+=F[j-i];
        }
    }
    cout<<F[s]/2<<endl;
    system("pause");
    return 0;
}


