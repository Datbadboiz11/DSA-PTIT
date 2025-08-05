#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        queue<ll> q;
        q.push(9);
        while(1){
            if(q.front()%n==0){
                cout<<q.front()<<endl;
                break;
            }
            else{
                q.push(q.front()*10);
                q.push(q.front()*10+9);
                q.pop();
            }
        }
    }
    system("pause");
    return 0;
}

// 5 6 10 100 10 5
// F[]=5 6 16 105 105 110