#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100],n,ok;

void kt(){
    f(i,0,n) a[i]=0;
}

void sinh(){
    int i=n;
    while(i>=0&&a[i]==1){
        a[i]=0;
        --i;
    }
    if(i<0) ok=0;
    else a[i]=1;
}

int main(){
	int t; cin>>t;
    while(t--){
        cin>>n; ok=1; kt();
        string s="";
        f(i,0,n){
            if(a[i]==1) s+='9';
            else s=+'0';
        }
        ll num = stoll(s);
        cout<<num<<endl;
    }
    system("pause");
	return 0;
}
