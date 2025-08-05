#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100];

int main(){
    int t; cin>>t;
    while(t--){
        string s1,s2;
        cin>>s1>>s2;
        int n=s1.size(),m=s2.size();
        s1='0'+s1;
        s2='0'+s2;
        int F[n+1][m+1];
        f(i,0,n+1){
            f(j,0,m+1){
                if(i==0||j==0) F[i][j]=0;
                else{
                    if(s1[i]==s2[j]) F[i][j]=F[i-1][j-1]+1;
                    else F[i][j]=max(F[i-1][j],F[i][j-1]);
                }
            }
        }
        cout<<F[n][m]<<endl;
    }
    system("pause");
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

// int main(){
//     int t;
//     cin >> t;
//     while(t--){
//         string s1, s2;
//         cin >> s1 >> s2;
//         int n = s1.size(), m = s2.size();
//         s1 = '0' + s1;
//         s2 = '0' + s2;
//         int F[n+1][m+1];
//         for(int i = 0; i <= n; i++){
//             for(int j = 0; j <= m; j++){
//                 if(i == 0 || j == 0)
//                     F[i][j] = 0;
//                 else{
//                     if(s1[i] == s2[j])
//                         F[i][j] = F[i-1][j-1] + 1;
//                     else
//                         F[i][j] = max(F[i-1][j], F[i][j-1]);
//                 }
//             }
//         }
//         cout << F[n][m] << endl;
//     }
//     return 0;
// }
