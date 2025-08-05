#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    string s,t; cin>>s>>t;
    string s1="",s2="",s3="",s4="";
    f(i,0,s.size()){
        if(s[i]=='5'){
            s1+='6';
            s2+=s[i];
        }
        else if(s[i]=='6'){
            s1+=s[i];
            s2+='5';
        }
        else{
            s1+=s[i];
            s2+=s[i];
        }
    }
    f(i,0,t.size()){
        if(t[i]=='5'){
            s3+='6';
            s4+=t[i];
        }
        else if(t[i]=='6'){
            s3+=t[i];
            s4+='5';
        }
        else{
            s3+=t[i];
            s4+=t[i];
        }
    }
    // cout<<s1<<s2<<s3<<s4;
    ll n1=stoll(s1), n2=stoll(s2), n3=stoll(s3), n4=stoll(s4);
    cout<<n2+n4<<" "<<n1+n3<<endl;
    system("pause");
    return 0;
}