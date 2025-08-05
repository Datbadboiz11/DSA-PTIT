#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

char x[100];
int n,k;
string s;
string tmp="";

void back_track(int bd){
    f(j,bd,n){
        tmp+=s[j];
        if(tmp.size()==k) cout<<tmp<<endl;
        else back_track(j);
        tmp.pop_back();
    }
}

int main(){
    cin>>n>>k;
    cin>>s;
    back_track(0);
    system("pause");
    return 0;
}