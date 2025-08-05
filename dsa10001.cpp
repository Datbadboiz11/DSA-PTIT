#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,s1,s2,t1,t2,ok=0;
char a[1005][1005];
int dx[]={-1,0,0,1};
int dy[]={0,-1,1,0};

void ql(int i,int j,int k_prev,int cnt){
    if(cnt>3) return;
    if(i==t1&&j==t2){
        ok=1; return;
    }
    if(ok) return;
    a[i][j]='*';
    f(k,0,4){
        int i1=i+dx[k], j1=j+dy[k];
        if(i1>=0&&i1<n&&j1>=0&&j1<m&&a[i1][j1]!='*'){
            if(k_prev==k) ql(i1,j1,k,cnt); // kiem tra xem co quay dau khong
            else ql(i1,j1,k,cnt+1);
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>m;
        f(i,0,n){
            f(j,0,m){
                cin>>a[i][j];
                if(a[i][j]=='S'){
                    s1=i; s2=j;
                }
                if(a[i][j]=='T'){
                    t1=i; t2=j;
                }
            }
        }
        ql(s1,s2,-1,0);
        if(ok) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        ok=0;
    }
    system("pause");
    return 0;
}

// 6 9
// 1 2 1
// 1 3 2
// 3 2 3
// 2 4 4
// 2 5 7
// 3 5 5
// 4 5 3
// 4 6 2
// 5 6 2