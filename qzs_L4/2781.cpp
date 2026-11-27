#include <bits/stdc++.h>
using namespace std;

int main() {
	int m,n;
	cin >> m >> n;
	
	int sum = 0;
	for (int i = m; i <= n; i++) {
		if (i == 1) {
			sum += 1;
		} else {
			sum += 1<<(i-1);
		}
	}
	
	cout << sum;

	return 0;
}

