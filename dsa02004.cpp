#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100][100];
int n,dem=1;
string s="";

void back_track(int i,int j){
    if(i==n&&j==n){
        cout<<s<<" "; dem=0;
    }
    if(i+1<=n&&a[i+1][j]==1){
        s+="D";
        a[i+1][j]=0;
        back_track(i+1,j);
        s.pop_back();
        a[i+1][j]=1;
    }
    if(j-1>=1&&a[i][j-1]==1){
        s+="L";
        a[i][j-1]=0;
        back_track(i,j-1);
        s.pop_back();
        a[i][j-1]=1;
    }
    if(j+1<=n&&a[i][j+1]==1){
        s+="R";
        a[i][j+1]=0;
        back_track(i,j+1);
        s.pop_back();
        a[i][j+1]=1;
    }
    if(i-1>=1&&a[i-1][j]==1){
        s+="U";
        a[i-1][j]=0;
        back_track(i-1,j);
        s.pop_back();
        a[i-1][j]=1;
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n;
        f(i,1,n+1){
            f(j,1,n+1) cin>>a[i][j];
        }
        if(a[1][1]==0){
            cout<<"-1"<<endl; continue;;
        }
		a[1][1]=0;
        back_track(1,1);
        if(dem==1) cout<<"-1";
        cout<<endl;
        dem=1;
    }
    system("pause");
    return 0;
}
