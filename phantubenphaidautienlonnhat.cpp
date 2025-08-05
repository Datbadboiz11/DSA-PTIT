#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void xuly(int n,int a[],int d[]){
    stack<int> st;
    f(i,0,n){
        while(!st.empty()&&a[i]>a[st.top()]){
            d[st.top()]=a[i];
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()){
        d[st.top()]=-1;
        st.pop();
    }
    f(i,0,n) cout<<d[i]<<" ";
    cout<<endl;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n],d[n];
        f(i,0,n) cin>>a[i];
        xuly(n,a,d);
    }
    system("pause");
    return 0;
}



