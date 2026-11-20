#include <bits/stdc++.h>
using namespace std;

int main() {
	
	/** 
	* 统计在1-n（n<=10^6）的所有整数里，数字x（0-9）出现的次数
	* 思路1：取位数。按区段确定有几位可取（感觉写起来比较长但是不动脑）
	* 如果On太大再用下面思路
	* 思路2：数学处理后计算每个位数下出现了几次
	*/
	
	int n,x;
	cin >> n >> x;
	
	int total_digit = 1, x_count = 0;
	
	for (int i = 1; i <= n; i++) {
		if (i <= 9) {
			if (x == i){
				x_count++;
			}
		} else if (i <= 99) {
			// 个位与x同
			if (i % 10 == x) {
				x_count++;
			}
			// 十位与x同
			if (i / 10 == x) {
				x_count++;
			}
		} else if (i <= 999) {
			// 个位与x同
			if (i % 10 == x) {
				x_count++;
			}
			// 十位与x同
			if (i / 10 % 10 == x) {
				x_count++;
			}
			// 百位
			if (i / 100 == x) {
				x_count++;
			}
		} else if (i <= 9999) {
			// 个位与x同
			if (i % 10 == x) {
				x_count++;
			}
			// 十位与x同
			if (i / 10 % 10 == x) {
				x_count++;
			}
			// 百位
			if (i / 100 % 10 == x) {
				x_count++;
			}
			// 千
			if (i / 1000 == x) {
				x_count++;
			}
			
		} else if (i <= 99999) {
			// 个位与x同
			if (i % 10 == x) {
				x_count++;
			}
			// 十位与x同
			if (i / 10 % 10 == x) {
				x_count++;
			}
			// 百位
			if (i / 100 % 10 == x) {
				x_count++;
			}
			// 千
			if (i / 1000 % 10 == x) {
				x_count++;
			}
			// 万
			if (i / 10000 == x) {
				x_count++;
			}
		} else if (i <= 999999) {
			// 个位与x同
			if (i % 10 == x) {
				x_count++;
			}
			// 十位与x同
			if (i / 10 % 10 == x) {
				x_count++;
			}
			// 百位
			if (i / 100 % 10 == x) {
				x_count++;
			}
			// 千
			if (i / 1000 % 10 == x) {
				x_count++;
			}
			// 万
			if (i / 10000 % 10 == x) {
				x_count++;
			}
			// 十万
			if (i / 100000 == x) {
				x_count++;
			}
		} else {
			// 个位与x同
			if (i % 10 == x) {
				x_count++;
			}
			// 十位与x同
			if (i / 10 % 10 == x) {
				x_count++;
			}
			// 百位
			if (i / 100 % 10 == x) {
				x_count++;
			}
			// 千
			if (i / 1000 % 10 == x) {
				x_count++;
			}
			// 万
			if (i / 10000 % 10 == x) {
				x_count++;
			}
			// 十万
			if (i / 100000 % 10 == x) {
				x_count++;
			}
			// 正好一百万
			if (i / 1000000 == x) {
				x_count++;
			}
		}
	}
	
	cout << x_count;
	
	return 0;
}
