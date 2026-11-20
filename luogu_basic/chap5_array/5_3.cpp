#include <bits/stdc++.h>
using namespace std;
#define MAX 201

int main() {
	int a[MAX], n, idx=0;
	cin >> n;
	
	a[idx++] = n;
	while (n > 1) {
		if (n % 2 != 0) {
			n = n * 3 + 1;
		} else {
			n /= 2;
		}
		a[idx++] = n;
	}
	for (--idx;idx >= 0;idx--) {
		cout << a[idx] << " ";
	}

	return 0;
}
