#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define ms(s,n) memset(s,n,sizeof(s))
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100],xuoi[100],nguoc[100],x[100];
ll n=8,ans=-10e9;
int b[100][100];

void back_track(int i){
    f(j,1,n+1){
        if(!a[j]&&!xuoi[n-i+j]&&!nguoc[i+j-1]){
            x[i]=j;
            a[j]=1;xuoi[n-i+j]=1;nguoc[i+j-1]=1;
            if(i==n){
                ll sum=0;
                f(k,1,9){
                    sum+=b[k][x[k]];
                }
                ans=max(ans,sum);
            }
            else{
                back_track(i+1);
                a[j]=0;xuoi[n-i+j]=0;nguoc[i+j-1]=0;
            }
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        f(i,1,n+1){
            f(j,1,n+1) cin>>b[i][j];
        }
        back_track(1);
        cout<<ans<<endl;
        ans=-10e9;
        ms(a,0); ms(xuoi,0); ms(nguoc,0);
    }
    system("pause");
    return 0;
}