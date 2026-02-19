#include "stdafx.h"
#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
//vector<type> name;
long long fibonacci(int n);
vector<long long> fill_array(int n);
int main (){
	vector<long long> fib_array = fill_array(50);
	char again = 'y';
	int fib_term;
	do {
		cout << "Welcome to the Fibonacci program.\nAn array of the first 50 Fibonacci series terms have been provided. Choose a number between 1 and 50 to get the corresponding Fibonacci term." << endl;
		cin >> fib_term;
		if (fib_term > 50 || fib_term < 1) {
			cout << "Array out of bounds!" << endl;
			continue;
		}
		cout << "Term No. " << fib_term << " of the Fibonacci series is " << fib_array[fib_term-1] << endl;
		cout << "Do you want to calculate again? Y/N \n";
		cin >> again;
	} while (again == 'y' || again == 'Y');
	cout << "Omae wa nanika omoichigai o shiteiru yo da na, Akaza!" << endl;
	return 0;
}

long long fibonacci(int n) {
	if (n <= 1) return 1;
	long long a = 1, b = 1;
	for (int i = 2; i <= n; i++) {
		long long temp = a + b;
		a = b;
		b = temp;
	}
	return b;
}
vector<long long> fill_array(int n) {
	vector<long long> fib_array;
	for (int i = 0; i < n; i++) {
		fib_array.push_back(fibonacci(i));
	}
	return fib_array;
}
