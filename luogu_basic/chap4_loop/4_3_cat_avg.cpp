#include <bits/stdc++.h>
using namespace std;

int main() {
	/* 给定n和k，将1~n的所有正整数分为A、B两类，A可被k整除，B不能。求两类数
	平均数。精确到后1位。 */
	int n, k, a_sum = 0, b_sum = 0, a_count = 0, b_count = 0;
	cin >> n >> k;
	for (int i = 1; i <= n; i++) {
		// A 
		if (i % k == 0) {
			a_sum += i;
			a_count ++;
		} else {
			b_sum += i;
			b_count ++;
		}
	}
	cout << fixed << setprecision(1) << (double) a_sum / a_count << " " << (double)
	b_sum / b_count;
	return 0;
}
