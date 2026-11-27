#include <bits/stdc++.h>
using namespace std;

int main() {
	int m;
	cin >> m;
	int a[m];
	int max = -1<<31;
	for (int i = 0; i < m; i++) {
		cin >> a[i];
		if (a[i]>max) {
			max = a[i];
		}
	}
	
	for (int i = 0; i < m; i++) {
		if (a[i] == max) {
			cout << i+1 << "\n";
		}
	}

	return 0;
}

