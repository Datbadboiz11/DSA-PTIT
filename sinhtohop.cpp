#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n, k, ok, a[100];

// khởi tạo cho mảng a các phần tử
void kt(){
	for(int i = 1; i <= n; i++) a[i] = i;
}

void sinh(){
	int j = k;
	// duyệt xem a[j] đã làm phần tử tối đa của nó chưa
	while(j >= 1 && a[j] == n - k + j)
	{
	// nếu đã là giá trị tối đa, giảm chỉ số xét phần tử tiếp theo
		--j;
	}
	if(j == 0) ok = 0;
	// khi đã duyệt hết các phần tử trong mảng thì dừng
	else
	{
		//nếu chưa là giá trị tối đa tại đấy, tăng giá trị lên 1 đơn vị
		a[j]++;
		for(int q = j + 1; q <= k; q++)
		{
			// các phần tử phía sau tăng dần
			a[q] = a[q - 1] + 1;
		}
	}
}

int main(){
	cin >> n >> k;
	ok = 1;
	kt();
	while(ok)
	{
		for(int i = 1; i <= k; i++)
		{
			cout << a[i];
		}
		cout << endl;
		sinh();
	}
	return 0;
}