#include <bits/stdc++.h>
using namespace std;

// 前缀和思想。先算数组所有数总和sum，然后
// 依次减去遍历过的数。而遍历过的数加和成
// sum2，直至sum2==sum（存在i）或者sum2>sum（不存在i）为止
void check_balance(int a[], int num) {
	int sum = 0;
	int sum2 = 0;
	
	for (int i = 0; i < num; i++) {
		sum += a[i];
	}
	
	for (int i = 0; i < num; i++) {
		// sum2代表从0到i的加和
		// sum则为从i+1到num-1的加和
		sum2 += a[i];
		sum -= a[i];
		
		if (sum2 == sum) {
			cout << "Yes\n";
			return;
		} else if (sum2 > sum) {
			cout << "No\n";
			return;
		}
	}
}

int main() {
	int test;
	cin >> test;
	
	for (int i = 0; i < test; i++) {
		int num;
		cin >> num;
		int a[num];
		for (int j = 0; j < num; j++) {
			cin >> a[j];
		}
		check_balance(a, num);
	}

	return 0;
}

