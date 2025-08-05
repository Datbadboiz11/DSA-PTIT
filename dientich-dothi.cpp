#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

char a[1005][1005];
int n,m;
int dx[]={-1,0,0,1};
int dy[]={0,-1,1,0};
int dem=0;

void loang(int i,int j){
    ++dem;
    a[i][j]='#';
    f(k,0,4){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if(i1>=0&&i1<n&&j1>=0&&j1<m&&a[i1][j1]=='.'){
            loang(i1,j1);
        }
    }
    // return dem;
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>m;
        f(i,0,n){
            f(j,0,m) cin>>a[i][j];
        }
        f(i,0,n){
            f(j,0,m){
                if(a[i][j]=='.'){
                    dem=0;
                    loang(i,j);
                    cout<<dem<<" ";
                }
            }
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
// 10 10
// ###.#.#..#
// .######...
// ###..##.#.
// .##...###.
// ##....#..#
// .#..###...
// ..####.##.
// ...##.....
// ..#...####
// .#..##.##.