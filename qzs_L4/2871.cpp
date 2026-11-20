#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;

	int a[n];
	int maxl = n / 2 - 1 + n % 2;

	for (int i = 0; i < n; i++) {
		if (i <= maxl) {
			a[i] = i * 2 + 1;
		} else {
			a[i] = a[n - 1 - i];
		}
	}
	
	int countl = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < (a[maxl] - a[i])/2; j++) {
			cout << ' ';
		}
		for (int j = 0; j < a[i]; j++) {
			cout << countl;
		}
		
		cout << endl;
		
		if (n % 2 == 0) {
			if (i < maxl) {
				countl++;
			} else if (i > maxl) {
				countl--;
			}
		} else {
			if (i < maxl) {
				countl++;
			} else {
				countl--;
			}
		}
		
	}

	return 0;
}

