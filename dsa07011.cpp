// hậu tố - tiền tố
#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void biendoi(string s){
    stack<string> st;
    for(auto x:s){
        string res=string(1,x);
        if(res=="+"||res=="-"||res=="*"||res=="/"){
            string b=st.top(); st.pop();
            string a=st.top(); st.pop();
            string e=x+a+b;
            st.push(e);
        }
        else st.push(res);
    }
    cout<<st.top()<<endl;
}

int main(){
    int g; cin>>g;
    while(g--){
        string s; cin>>s;
        biendoi(s);
    }
    system("pause");
    return 0;
}