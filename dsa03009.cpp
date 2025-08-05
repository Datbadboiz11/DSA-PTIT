#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

struct job{
    int id,dl,profit;
};

bool cmp(job a,job b){
    return a.dl>b.dl;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        job a[n];
        f(i,0,n){
            cin>>a[i].id>>a[i].dl>>a[i].profit;
        }
        sort(a,a+n,cmp);
        int idx=0,day=a[0].dl;
        priority_queue<int> pq;
        int sum=0,res=0;
        while(day>0){
            while(idx<n&&a[idx].dl>=day){
                pq.push(a[idx].profit);
                ++idx;
            }
            if(!pq.empty()){
                sum+=pq.top();
                pq.pop();
                ++res;
            }
            --day;
        }
        cout<<res<<" "<<sum<<endl;
    }
    system("pause");
    return 0;
}