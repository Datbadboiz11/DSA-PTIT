// giá trị tiền tố
#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void biendoi(string s){
    stack<int> st;
    for(int i=s.size()-1;i>=0;i--){
        if(isdigit(s[i])) st.push(s[i]-'0');
        else{
            int b=st.top(); st.pop();
            int a=st.top(); st.pop();
            if(s[i]=='+') st.push(b+a);
            if(s[i]=='-') st.push(b-a);
            if(s[i]=='*') st.push(b*a);
            if(s[i]=='/') st.push(b/a);
        }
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