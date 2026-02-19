#include "stdafx.h"
#include <iostream>
using namespace std;


double add(double a, double b) {
	return a+b;
}
double sub(double a, double b) {
	return a-b;
}
double mul(double a, double b) {
	return a*b;
}
double div(double a, double b) {
	return a/b;
}
char operation() {
	cout << "Please select an operation (+ - * /)" << endl;
	char op;
	cin >> op;
	return op;
}
int main(){
	char again;
	char op;
	double a, b, result;
	do {
		cout << "Welcome to my calculator." << endl;
		op = operation();
		if (op != '+' || op != '*' || op != '-' || op != '/') {
			cout << "Please input a valid operation." << endl;
			continue;
		}
		cout << "Input the two numbers to be operated on." << endl;
		cout << "First number: ";
		cin >> a;
		cout << "Second number: ";
		cin >> b;
		switch(op){
		case '+':
			result = add(a,b);
			break;
		case '-':
			result = sub(a,b);
			break;
		case '*':
			result = mul(a,b);
			break;
		case '/':
			result = div(a,b);
			break;
		default:
			cout << "Invalid operation" << endl;
			return 0;
		}
		cout << "The result of the operation is " << result << endl;
		cout << "Do you want to calculate again? Y/N ";
		cin >> again;
	} while (again == 'y' || again == 'Y');

	cout << "Gokuro datta!" << endl;

	return 0;
}
