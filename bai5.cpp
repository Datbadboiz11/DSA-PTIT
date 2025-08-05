// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long

// int f[10000001]={0};
// void pre(){
//     f[2]=2;
//     f[3]=3;
//     for(int i=2;i<=sqrt(1000001);i++){
//         if(f[i]==0){
//             f[i]=i;
//             for(int j=i*2;j<=1000001;j+=i){
//                 f[j]=f[i];
//             }
//         }
//         else if(f[i]!=0){
//             for(int j=i*2;j<=1000001;j+=i){
//                 f[j]=f[i];
//             }
//         }

//     }
// }

// int main(){
//     int t; cin>>t;
//     pre();
//     // while(t--){
//     //     int l,r; cin>>l>>r;
//     //     ll sum=0;
//     //     for(int i=l;i<=r;i++){
//     //         sum+=f[i];
//     //         // cout<<f[i]<<" ";
//     //     }
//     //     // cout<<endl;
//     //     cout<<sum<<endl;
//     // }
//     for(int i=100;i<=1000;i++){
//         cout<<i<<" "<<f[i]<<endl;
//     }
// }
// // 30 31 32 33 34 35 36 37 38 39 40
// // 


#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

void sieve(vector<int>& primes, int max_n) {
    vector<bool> is_prime(max_n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= max_n; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= max_n; j += i) {
                is_prime[j] = false;
            }
        }
    }
    for (int i = 2; i <= max_n; ++i) {
        if (is_prime[i]) {
            primes.push_back(i);
        }
    }
}

int primee(int x, const vector<int>& primes) {
    int largest_prime = -1;
    for (int prime : primes) {
        if (prime * prime > x) break;
        while (x % prime == 0) {
            largest_prime = prime;
            x /= prime;
        }
    }
    if (x > 1) {
        largest_prime = x;
    }
    return largest_prime;
}

int main() {
    int t; cin>>t;
    while(t--){
        int l,r;
        cin >> l >> r;
        int max_n = sqrt(r) + 1;
        vector<int> primes;
        sieve(primes, max_n);
        
        long long sum = 0;
        for (int i = l; i <= r; ++i) {
            sum += primee(i, primes);
        }
        cout << sum << endl;
    }
}
