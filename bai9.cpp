#include <iostream>
#include <vector>
using namespace std;

vector<long long> lenn(46);
vector<long long> count_A(46);

void kt(){
    lenn[0] = 1;  
    lenn[1] = 1;  
    count_A[0] = 0;      
    count_A[1] = 1;   
    for (int i = 2; i <= 45; ++i) {
        lenn[i] = lenn[i-1] + lenn[i-2];
        count_A[i] = count_A[i-1] + count_A[i-2];
    }
}

int fibo(int n, int k) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return k > 0 ? 1 : 0;
    }
    
    if (k <= lenn[n-1]) {
        return fibo(n-1, k);
    } else {
        return count_A[n-1] + fibo(n-2, k - lenn[n-1]);
    }
}

int main() {
    kt();
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        cout << fibo(n,k) << endl;
    }
    return 0;
}
