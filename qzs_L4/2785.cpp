#include <bits/stdc++.h>
using namespace std;

int main() {
	int m;
	cin >> m;
	int a[m];
	for (int i = 0; i < m; i++) {
		cin >> a[i];
	}
	int q, sum = 0;
	cin >> q;
	
	for (int i = 0; i < m; i++) {
		if (a[i] == q) sum++;
	}
	cout << sum;

	return 0;
}

