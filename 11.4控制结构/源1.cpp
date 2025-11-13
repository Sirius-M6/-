#include <iostream>
using namespace std;
int f(int n){
	int t;
	if (n == 1)t = 1;
	else t = n * f(n - 1);
	return t;
}
int main() {
	int a;
	cin >> a ;

	cout << f(a);
	return 0;
}