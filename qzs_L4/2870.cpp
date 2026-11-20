#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;

	int a[n];
	int minl = n / 2 - 1 + n % 2;

	for (int i = 0; i < n; i++) {
		if (i <= minl) {
			a[i] = n - i * 2;
		} else {
			a[i] = a[n - 1 - i];
		}
	}
	

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < (a[0]-a[i])/2; j++) {
			cout << ' ';
		}
		for (int j = 0; j < a[i]; j++) {
			cout << '*';
		}
		
		cout << endl;
		
	}

	return 0;
}

