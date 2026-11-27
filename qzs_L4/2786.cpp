#include <bits/stdc++.h>
using namespace std;

int main() {
	int m;
	cin >> m;
	int a[m];
	for (int i = 0; i < m; i++) {
		cin >> a[i];
	}
	int q;
	cin >> q;
	
	for (int i = 0; i < m; i++) {
		if (a[i] == q) {
			cout << i+1;
			return 0;
		}
	}
	
	cout << -1;

	return 0;
}

