#include<bits/stdc++.h>
using namespace std;

int X[100],n,k,daxet[100];

void in(){
    for(int i=1;i<=n;i++) cout<<X[i];
}
/*

// sinh sau nhi phan
void Try(int i){
    for(int j=0;j<=1;j++){
        X[i]=j;
        if(i==n){
            in();
            cout<<endl;
        }
        else Try(i+1);
    }
}

// sinh to hop con
void Try(int i){
    for(int j=X[i-1]+1;j<=n-k+1;j++){
        X[i]=j;
        if(i==k){
            in(); cout<<endl;
        }
        else Try(i+1);
    }
}
*/
//sinh hoan vi
void Try(int i){
    for(int j=1;j<=n;j++){
        if(daxet[j]==0){
            X[i]=j;
            daxet[j]=1;
            if(i==n){
                in(); cout<<endl;
            }
            else{
                Try(i+1);
            }
            daxet[j]=0;
        }
    }
}

int main(){
    cin>>n;
    memset(daxet,0,sizeof(daxet));
    Try(1);
    system("pause");
    return 0;
}