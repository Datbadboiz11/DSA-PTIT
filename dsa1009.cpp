#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100],n,k,ok=1;

void kt(){
    f(i,0,n) a[i]=0;
}

int check(string s, int k) {
	int count = 1;
	int okk = 0;
	f(i,1,s.size()){
		if(s[i-1]=='0'&&s[i]=='0')count++;
		else count = 1;
		if (count > k)return 0;
		if (count == k)okk++;
	}
	if(okk == 1)return 1;
	return 0;
}

void sinh(){
    int i=n-1;
    while(i>=0&&a[i]==1){
        a[i]=0; --i;
    }
    if(i<0) ok=0;
    else a[i]=1;
}


int main(){
    cin>>n>>k;
    kt(); vector<string> v; int dem=0;
    while(ok){
        string s="";
        f(i,0,n) s+=to_string(a[i]);
        if(check(s,k)){
            v.push_back(s); ++dem;
        }
        sinh();
    }
    cout<<dem<<endl;
    for(auto x:v){
        for(int i=0;i<n;i++){
            if(x[i]=='0') cout<<"A";
            else cout<<"B";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}