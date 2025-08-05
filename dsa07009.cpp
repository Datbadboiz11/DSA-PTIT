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
    for(int i=s.size()-1;i>=0;i--){
        if(isalpha(s[i])) st.push(string(1,s[i]));
        else{
            string th1=st.top(); st.pop();
            string th2=st.top(); st.pop();
            string e='('+th1+s[i]+th2+')';
            st.push(e);
        }
    }
    cout<<st.top()<<endl;
}

int main(){
    int g; cin>>g;
    while(g--){
        string s;
        cin>>s;
        biendoi(s);
    }
    system("pause");
    return 0;
}