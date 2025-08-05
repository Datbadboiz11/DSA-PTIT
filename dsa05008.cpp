#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n,S; cin>>n>>S;
        vector<int> a(n);
        f(i,0,n) cin>>a[i];
        vector<bool> dp(S+1,false);
        dp[0]=true;
        f(i,0,n){
            for(int j=S;j>=a[i];j--){
                if(dp[j-a[i]]==true) dp[j]=true;
            }
        }
        if(dp[S]) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    system("pause");
    return 0;
}
