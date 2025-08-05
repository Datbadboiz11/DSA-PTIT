#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n, ok, a[100];

void kt(){
	for(int i = 1; i <= n; i++) a[i] = i;
}

void sinh(){
	int i = n - 1;
	while(i >= 1 && a[i] > a[i + 1])
	{
		--i;
	}
	if(i == 0) ok = 0;
	else 
	{
		int j = n;
		while(a[i] > a[j]) --j;
		swap(a[i], a[j]);
		reverse(a + i + 1, a + n + 1);
	}
}

int main(){
    char c;
	cin >> c; c=c-16;
    n=c-48;
	ok = 1;
	kt();
	while(ok)
	{
		for(int i = 1; i <= n; i++)
		{
			cout << a[i];
		}
		cout << endl;
		sinh();
	}
	return 0;
}