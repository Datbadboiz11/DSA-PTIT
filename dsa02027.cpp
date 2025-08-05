#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define ms(s,n) memset(s,n,sizeof(s))
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,dis=0;
int cmin=INT_MAX,ans=INT_MAX;
int x[100],c[100][100],visited[100];

void back_track(int i){
    f(j,1,n+1){
        if(!visited[j]){
            x[i]=j;
            visited[j]=1;
            dis+=c[x[i-1]][x[i]];
            if(i==n){
                ans=min(ans,dis+c[x[n]][1]);
            }
            else if(dis+(n-i+1)*cmin<ans) back_track(i+1);
            visited[j]=0;
            dis-=c[x[i-1]][x[i]];
        }
    }
}

int main(){
    cin>>n;
    f(i,1,n+1){
        f(j,1,n+1){
            cin>>c[i][j];
            if(c[i][j]) cmin=min(cmin,c[i][j]);
        }
    }
    x[1]=1;
    visited[1]=1;
    back_track(2);
    cout<<ans<<endl;
    system("pause");
    return 0;
}