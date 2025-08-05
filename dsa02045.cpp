#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n;
string s;
char x[100];

void back_track(int i,int bd){
    f(j,bd,n){
        x[i]=s[j];
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n; cin>>s;
    }
    system("pause");
    return 0;
}