// TONG BINH PHUONG
// Mọi số nguyên dương N đều có thể phân tích thành tổng các bình phương của các số nhỏ hơn N. Ví dụ số 100 = 102 hoặc 100 = 52 + 52 + 52 + 52. Cho số nguyên dương N. Nhiệm vụ của bạn là tìm số lượng ít nhất các số nhỏ hơn N mà có tổng bình phương bằng N.

// Input:

// 3
// 100
// 6
// 25

// Dòng đầu tiên đưa vào số lượng bộ test T.
// Những dòng kế tiếp đưa vào các bộ test. Mỗi test là một số tự nhiên N được viết trên 1 dòng.
// T, N thỏa mãn ràng buộc: 1≤T≤100;  1≤N≤10000.
// Output:

// 1
// 3
// 1

// Đưa ra kết quả mỗi test theo từng dòng.

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        int f[10001] = {0};
        for (int i = 1; i <= n; ++i) {
            f[i] = i;
            for (int j = 2; j <= sqrt(i); ++j) {
                f[i] = min(f[i], f[i - j * j] + 1);
            }
        }
        cout << f[n] <<endl;
    }
    return 0;
}