#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k,s,dem=0;
int x[100];

void back_track(int i,int bd,int sum){
    f(j,bd,n+1){
        x[i]=j;
        if(i==k){
            if(sum+j==s) ++dem;
        }
        else back_track(i+1,j+1,sum+j);
    }
}

int main(){
    cin>>n>>k>>s;
    back_track(1,1,0);
    cout<<dem<<endl;
    system("pause");
    return 0;
}
