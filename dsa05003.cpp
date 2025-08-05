#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[101][101][101];

int main(){
    int t; cin>>t;
    while(t--){
        int x,y,z; cin>>x>>y>>z;
        string s1,s2,s3; cin>>s1>>s2>>s3;
        s1='0'+s1;s2='0'+s2;s3='0'+s3;
        f(i,0,x+1){
            f(j,0,y+1){
                f(k,0,z+1){
                    if(i==0||j==0||k==0) F[i][j][k]=0;
                    else{
                        if(s1[i]==s2[j]&&s1[i]==s3[k]) F[i][j][k]=F[i-1][j-1][k-1]+1;
                        else F[i][j][k]=max({F[i-1][j][k],F[i][j-1][k],F[i][j][k-1]});
                    }
                }
            }
        } 
        cout<< F[x][y][z]<<endl;
        memset(F,0,sizeof(F)); 
    }
    system("pause");
    return 0;
}


