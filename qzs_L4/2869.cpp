#include <bits/stdc++.h>
using namespace std;

int main() {
	/* 输入一个正整数n，求它的所有质因子 */
	/* 思路：暴力解法 */
	int n, n_ori;
	cin >> n;
	n_ori = n;
	
	for (int i = 2; i <= n ; i++) {
		while (n % i == 0) {
			cout << i << endl;
			n /= i;
		}
	}
	return 0;
}

