#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n; cin >> n;
    vector<int> A(n), even, odd;
    for (int i = 0; i < n; i++) {
        cin >> A[i];
        if (A[i] % 2 == 0) {
            even.push_back(A[i]);
        } else {
            odd.push_back(A[i]);
        }
    }
    sort(even.begin(), even.end());
    sort(odd.rbegin(), odd.rend());
    int even_idx = 0, odd_idx = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] % 2 == 0) {
            A[i] = even[even_idx++];
        } else {
            A[i] = odd[odd_idx++];
        }
    }
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    return 0;
}
