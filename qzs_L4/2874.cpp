#include <bits/stdc++.h>
using namespace std;

int main() {
	
	for (int i = 2; i <= 10000; i++) {
		int sum = 1;
		for (int factor = 2; factor <= i-1; factor++) {
			if (i % factor == 0) {
				sum += factor;
			}
		}
		if (sum == i) {
			cout << setw(8) << i;
		}
	}
	
	return 0;
}

