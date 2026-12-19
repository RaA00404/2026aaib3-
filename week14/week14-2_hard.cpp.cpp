// week14-2_hard.cpp SOIT108_Advance_009B

#include <iostream>
using namespace std;

int main() {
	int N;
	cin >> N;
	if (N < 0) N = -N;
	int ans = 0;
	while (N > 0) {
		ans = N % 10;
		N = N / 10;
	}
	cout << ans << "\n";
}
