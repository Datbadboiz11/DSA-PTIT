#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int pre(char c){
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
    if(c=='^') return 3;
    return 0;
}

void biendoi(string s){
    stack<char> st;
    string res="";
    for(char x:s){
        if(x=='(') st.push(x);
        else if(isalpha(x)) res+=x;
        else if(x==')'){
            while(st.top()!='('){
                res+=st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty()&&(pre(x)<=pre(st.top()))){
                res+=st.top();
                st.pop();
            }
            st.push(x);
        }
    }
    while(!st.empty()){
        res+=st.top();
        st.pop();
    }
    cout<<res<<endl;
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