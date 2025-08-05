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
        string s; cin>>s;
        int n=s.size();
        s='x'+s;
        bool F[n+1][n+1];
        memset(F,false,sizeof(F));
        // cho cac xau con co so phan tu bang 1 la 1
        f(i,1,n+1) F[i][i]=true;
        int ans=1;
        f(len,2,n+1){
            f(i,1,n-len+2){
                int j=i+len-1;
                if(len==2&&s[i]==s[j]) F[i][j]=true;
                else if(s[i]==s[j]&&F[i+1][j-1]) F[i][j]=true;
                if(F[i][j]) ans=max(ans,len);
            }
        }
        cout<<ans<<endl;
        // f(i,1,n+1){
        //     f(j,1,n+1) cout<<F[i][j]<<" ";
        //     cout<<endl;
        // }
    }
    system("pause");
    return 0;
}
