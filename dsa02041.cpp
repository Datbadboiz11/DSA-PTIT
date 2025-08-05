// #include<bits/stdc++.h>
// #define mod 1000000007
// #define ll long long
// #define v(x) vector<x>
// #define f(i, l, r) for (int i = l; i < r; i++)
// #define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
// using namespace std;

// int n,dem=0;

// void back_track(int i){
//     if(n==1) return;
//     if(n%2==0){
//         n/=2; ++dem;
//         back_track(n);
//     }
//     else if(n%3==0){
//         n/=3; ++dem;
//         back_track(n);
//     }
//     else{
//         --n; ++dem;
//         back_track(n);
//     }
// }

// int main(){
//     int t; cin>>t;
//     while(t--){
//         cin>>n;
//         back_track(n);
//         cout<<dem<<endl;
//         dem=0;
//     }
//     system("pause");
//     return 0;
// }


// https://code.ptit.edu.vn/student/question/DSA02041
// BIẾN ĐỔI VỀ 1

#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    queue<pair<int, int>> q;
    q.push({ n, 0 });
    while (true) {
        pair<int, int> p = q.front();
        q.pop();
        if (p.first == 1) {
            cout << p.second;
            return;
        }
        if (p.first % 3 == 0)
            q.push({ p.first / 3, p.second + 1 });
        if (p.first % 2 == 0)
            q.push({ p.first / 2, p.second + 1 });
        q.push({ p.first - 1, p.second + 1 });
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int T = 1; cin >> T;
    while (T--) {
        testCase();
        cout << "\n";
    }
    return 0;
}