#include <bits/stdc++.h>
using namespace std;

int main() {
	int m,n;
	cin >> m >> n;
	
	int sum = 0;
	int a[100];
	a[m] = 1;
	
	for (int i = 1; i < m; i++) {
		a[m] = a[m] * 2 % 10000;
	}
	sum+=(a[m]%10000);
	for (int i = m+1; i <= n; i++) {
		a[i] = a[i-1] * 2 % 10000;
		sum = (sum + a[i]) % 10000;
	}
	sum %= 1000;
	cout << (sum / 100) << (sum/10%10) << sum%10;

	return 0;
}

