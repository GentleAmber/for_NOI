#include <bits/stdc++.h>
using namespace std;

int main() {
	/**
	* 给定n和k，将1~n的所有正整数分为A、B两类，A可被k整除，B不能。求两类数
	* 平均数。精确到后1位。 
	* 该程序使用等差数列公式来做。
	*/
	int n, k, a_num, b_num;
	double a_sum, b_sum, sum;
	cin >> n >> k;
	
	a_num = n / k;
	a_sum = (double)(k + a_num * k) * a_num / 2;
	
	sum = (double)(1 + n) * n / 2;
	b_sum = sum - a_sum;
	b_num = n - a_num;
	
	cout << fixed << setprecision(1) << a_sum / a_num << " " << b_sum / b_num;
	return 0;
}
