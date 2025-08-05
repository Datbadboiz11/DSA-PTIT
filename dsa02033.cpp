#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],x[100],dem=1;
vector<string> v;
int used[100];

void back_track(int i){
    f(j,1,n+1){
        if(used[j]==0&&abs(x[i-1]-j)!=1){
            x[i]=j;
            used[j]=1;
            if(i==n){
                dem=0;
                cout<<endl;
                f(u,1,n+1){
                    cout<<x[u];
                }
                
                
            }
            else back_track(i+1);
            used[j]=0;
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n;
        // cout<<endl;
        back_track(1);
        if(dem==0){
            cout<<endl;
        }
    }
    system("pause");
    return 0;
}

// // https://code.ptit.edu.vn/student/question/DSA02033
// // SỐ XA CÁCH

// #include <bits/stdc++.h>
// using namespace std;

// int n;
// vector<int> a;
// vector<bool> vs;

// void solve() {
//     for (int i = 1; i < n; ++i) {
//         if (abs(a[i] - a[i + 1]) == 1)
//             return;
//     }
//     for (int i = 1; i <= n; ++i) {
//         cout << a[i];
//     }
//     cout << endl;
// }

// void Try(int i) {
//     for (int j = 1; j <= n; ++j) {
//         if (!vs[j]) {
//             vs[j] = true;
//             a[i] = j;
//             if (i == n) solve();
//             else Try(i + 1);
//             vs[j] = false;
//         }
//     }
// }

// void testCase() {
//     cin >> n;
//     a.resize(n + 1);
//     vs.resize(n + 1, false);
//     Try(1);
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL); cout.tie(NULL);

//     int T = 1; cin >> T;
//     while (T--) {
//         testCase();
//         cout << "\n";
//     }
//     return 0;
// }