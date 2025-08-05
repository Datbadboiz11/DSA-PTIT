#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k,a[100],x[100];
vector<vector<int>> v;

void back_track(int i,int bd){
    f(j,bd,n){
        x[i]=a[j];
        if(i==k-1){
            f(u,0,k) cout<<x[u]<<" ";
            cout<<endl;
        }
        else back_track(i+1,j+1);
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>k;
        f(i,0,n) cin>>a[i];
        sort(a,a+n);
        back_track(0,0);
    }
    system("pause");
    return 0;
}

// 02/02/2000
// 02/02/2002
// 02/02/2020
// 02/02/2022
// 02/02/2200
// 02/02/2202
// 02/02/2220
// 02/02/2222
// 20/02/2000
// 20/02/2002
// 20/02/2020
// 20/02/2022
// 20/02/2200
// 20/02/2202
// 20/02/2220
// 20/02/2222
// 22/02/2000
// 22/02/2002
// 22/02/2020
// 22/02/2022
// 22/02/2200
// 22/02/2202
// 22/02/2220
// 22/02/2222

// // https://code.ptit.edu.vn/student/question/DSA02022
// // NGÀY ĐẶC BIỆT

// #include <bits/stdc++.h>
// using namespace std;

// string s(8, '0');
// vector<string> res;

// void solve() {
//     int d = stoi(s.substr(0, 2));
//     int m = stoi(s.substr(2, 2));
//     int y = stoi(s.substr(4));
//     if (d > 0 && d <= 31 && m > 0 && m <= 12 && y >= 2000) {
//         string tmp = s;
//         tmp.insert(2, 1, '/');
//         tmp.insert(5, 1, '/');
//         res.push_back(tmp);
//     }
// }

// void Try(int i) {
//     for (int j = 0; j <= 1; ++j) {
//         if (j == 0) s[i] = '0';
//         else s[i] = '2';

//         if (i == 7) solve();
//         else Try(i + 1);
//     }
// }

// void testCase() {
//     Try(0);
//     sort(res.begin(), res.end());
//     for (string i : res) cout << i << "\n";
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL); cout.tie(NULL);

//     int T = 1;
//     while (T--) {
//         testCase();
//     }
//     return 0;
// }