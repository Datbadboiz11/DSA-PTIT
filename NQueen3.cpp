#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,x[100],a[100],xuoi[100],nguoc[100];

void back_track(int i){
    f(j,1,n+1){
        if(!a[j]&&!xuoi[n+i-j]&&!nguoc[i+j-1]){
            x[i]=j;
            a[j]=xuoi[n+i-j]=nguoc[i+j-1]=1;
            if(i==n){
                f(u,1,n+1){
                    f(v,1,n+1){
                        if(x[u]==v) cout<<"Q";
                        else cout<<".";
                    }
                    cout<<endl;
                }
                cout<<endl;
            }
            else back_track(i+1);
            a[j]=xuoi[n+i-j]=nguoc[i+j-1]=0;
        }
    }
}

int main(){
    cin>>n;
    back_track(1);
    system("pause");
    return 0;
}