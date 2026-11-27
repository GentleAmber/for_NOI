#include <bits/stdc++.h>
using namespace std;

int main() {
	int x = 0, sum = 0;
	int digit[9] = {0}, digit_pointer = 0;
	
	while (true) {
		cin >> x;
		if (x == -1) break;
		if (x == 2 || x == 3 || x == 5 || x == 7) {
			sum++;
		} else if (x < 10) {
			continue;
		} else {
			bool is_prime = true;
			
			// check if it's prime number
			for (int i = 2; i*i <= x; i++) {
				if (x % i == 0) {
					is_prime = false;
				}
			}
			
			// only go on to check if it's palindrome when it's a prime number
			if (!is_prime) {
				continue;
			}
			int x_temp = x;
					
			while (x_temp > 0) {
				digit[digit_pointer++] = x_temp % 10;
				x_temp /= 10;
			}
			digit_pointer--;
			int assist_pointer = 0;
			for (; assist_pointer < digit_pointer; assist_pointer++, digit_pointer--) {
				if (digit[assist_pointer] != digit[digit_pointer]) {
					break;
				}
			}
			// is palindrome
			if (assist_pointer >= digit_pointer) {
				sum++;
			}
			
			digit_pointer = 0;
		}
	}
	
	cout << sum;

	return 0;
}

