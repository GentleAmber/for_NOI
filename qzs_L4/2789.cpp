#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	int idx = 1;
	int sum = a[0] + a[1] + a[2] + a[3];
	for (int i = 1; i < n; i++) {
		int sum_cur = 0;
		int j;
		for (j = i; j < i + 4; j++) {
			if (j >= n) {
				sum_cur += a[j-n];
			} else {
				sum_cur += a[j];
			}
			
		}
		if (sum_cur > sum) {
			sum = sum_cur;
			idx = i+1;
		}
	}
	
	cout << sum << endl << idx;
	

	return 0;
}

