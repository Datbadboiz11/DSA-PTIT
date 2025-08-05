#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n, a[20], dem=0;
int xuoi[20],nguoc[20];

void back_track(int i){
    f(j,1,n+1){
        if(!a[j]&&!nguoc[i+j-1]&&!xuoi[i-j+n]){
            a[j]=nguoc[i+j-1]=xuoi[i-j+n]=1;
            if(i==n) dem++;
            else back_track(i+1);
            a[j]=nguoc[i+j-1]=xuoi[i-j+n]=0;
        }
    }
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        cin>>n;
        back_track(1);
        cout<<dem<<endl;
        dem=0;
    }
    system("pause");
    return 0;
}