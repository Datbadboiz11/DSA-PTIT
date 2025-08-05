#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void check(string s){
    stack<char> st;
    int dem=0;
    f(i,0,s.size()){
        if(s[i]=='(') st.push(s[i]);
        else{
            if(!st.empty()){
                ++dem;
                st.pop();
            }
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
    }
    system("pause");
    return 0;
}



