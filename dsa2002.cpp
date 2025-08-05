#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100];
vector<string> v;
void init(){
    cin>>n; f(i,0,n) cin>>a[i];
}

// string s="";

void Row(){
    if(n==0){
        for(int i=v.size()-1;i>=0;i--){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    else{
        // s+="[";
        string s="[";
        f(i,0,n-1){
            s+=to_string(a[i])+" ";
        }
        s+=to_string(a[n-1]); s+="]";
        v.push_back(s);
        f(i,0,n) a[i]+=a[i+1];
    }
    --n;
    Row();
}

int main(){
    int t; cin>>t;
    while(t--){
        init(); Row();
        v.clear();
    }
    system("pause");
    return 0;
}