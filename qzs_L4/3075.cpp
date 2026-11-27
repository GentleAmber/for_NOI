#include <bits/stdc++.h>
using namespace std;

int main() {
	int m;
	cin >> m;
	int a[m];
	for (int i = 0; i < m; i++) {
		cin >> a[i];
	}
	int min = a[0], max = a[0];
	
	for (int i = 0; i < m; i++) {
		if (a[i] > max) {
			max = a[i];
		} else if (a[i] < min) {
			min = a[i];
		}
	}
	
	cout << max << " " << min << " " << max-min;

	return 0;
}

