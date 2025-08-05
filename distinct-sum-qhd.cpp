#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

// int F[505][505];
// int a[505][505];

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        ll s=0;
        int a[n];
        f(i,1,n+1){
            cin>>a[i]; s+=a[i];
        }
        vector<bool> F(s+1,false);
        F[0]=true;
        f(i,1,n+1){
            for(int j=s;j>=a[i];j--){
                if(F[j-a[i]]==true) F[j]=true;
            }
        }
        f(i,0,s+1){
            if(F[i]==true){
                cout<<i<<" ";
            }
        }
    }
    system("pause");
    return 0;
}

// 3
// 4 1 2


