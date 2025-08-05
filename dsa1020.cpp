#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    faster();
    int t; cin>>t;
    while(t--)
    {
        string s; cin>>s;
        int i=s.size()-1;
        while(s[i]=='0'){
            s[i]='1'; --i;
        }
        if(s[i]=='1') s[i]='0';
        cout<<s<<endl;
    }
    system("pause");
    return 0;
}

// 11101  11100  / 11010 11001/ 10110 10101/ 10000 01111