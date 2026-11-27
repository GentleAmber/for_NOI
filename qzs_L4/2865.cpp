#include <bits/stdc++.h>
using namespace std;
#define HALF_WIDTH 40

void printStar(int x) {
	int left_side = x / 2 + x % 2;
	int right_side = x - left_side;
	
	for (int i = 1; i <= HALF_WIDTH; i++) {
		if (i > HALF_WIDTH - left_side) {
			cout << '*';
		} else {
			cout << ' ';
		}
	}
	for (int i = 1; i <= right_side; i++) {
		cout << '*';
	}
	cout << "\n";
}
int main() {
	for (int i = 3; i <= 9; i += 3) {
		for (int j = 1; j <= i; j++) {
			printStar(2*j-1);
		}
	}
	for (int i = 0; i < 6; i++) {
		printStar(1);
	}

	return 0;
}

