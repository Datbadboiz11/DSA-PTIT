#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int n; cin>>n;
    int a[n];
    map<int,int> mp;
    int F[n+1]={0};
    int cnt=0;
    mp[0]=1;
    f(i,0,n){
        cin>>a[i];
        if(a[i]%2==1) F[i]=F[i-1]+1;
        else F[i]=F[i-1]-1;
        cnt+=mp[F[i]];
        mp[F[i]]++;
    }
    cout<<cnt<<endl;
    system("pause");
    return 0;
}
