// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
void getTwoNumbers(double* m, double* n);
double findBigOne(double a, double b);
int main() {
    double a,b;
    char again;
    
    do {
        getTwoNumbers(&a, &b);
        cout << "The bigger number is " << findBigOne(a, b) << endl;
        cout << "Play again?\n";
        cin >> again;
    } while (again == 'y' || again == 'Y');
    cout << "Shitsurei shimasu.";
    return 0;
}

void getTwoNumbers(double* m, double* n) {
    cout << "First number: ";
    cin >> *m;
    cout << "Second number: ";
    cin >> *n;
}

double findBigOne(double a, double b ) {
    if (a >= b) return a;
    else return b;
}