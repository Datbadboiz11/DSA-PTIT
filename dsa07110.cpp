#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

string s; 

int ch(char x,char y){
    if(x=='('&&y==')' || x=='['&&y==']' || x=='{'&&y=='}') return 1;
    return 0;
}

bool check(string s){
    stack<int> st;
    for(char x:s){
        if(x=='('||x=='['||x=='{') st.push(x);
        else{
            if(st.empty()) return false;
            else{
                char y=st.top(); st.pop();
                if(!ch(y,x)) return false;
            }
        }
    }
    return true;
}

int main(){
    int g; cin>>g;
    while(g--){
        cin>>s;
        if(check(s)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    system("pause");
    return 0;
}