// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

void Banner();
void get_coefficients(double* a, double* b, double* c);
char calc_discriminant(double* a, double* b, double* c);
vector<double> calc_root(double* a, double* b, double* c);

int main() {
    double a,b,c;
    vector<double> roots;
    char again;
    Banner();
    do {
        get_coefficients(&a, &b, &c);
        roots = calc_root(&a, &b, &c);
        char root_type = calc_discriminant(&a, &b, &c);
        if (root_type == 'i'){
            cout << "Code doesn't support imaginary roots yet." << endl;
        } else {
            cout << "The roots of the given quadratic equation are "    << roots[0] << " and " << roots[1] << endl;
        }
        cout << "Ask again? (Y or N) \n";
        cin >> again;
    } while (again == 'y' || again == 'Y');
    cout << "Bye Bye!";
    return 0;
}

void Banner(){
    cout << "The quadratic function of a variable x is expressed as ax^2 + bx + c = 0" << endl;
}

void get_coefficients(double* a, double* b, double* c) {
    cout << "Input coefficients a, b and c\n";
    cout << "a = ";
    cin >> *a;
    cout << "b = ";
    cin >> *b;
    cout << "c = ";
    cin >> *c;
}

char calc_discriminant(double* a, double* b, double* c) {
    double discriminant = (*b)*(*b) - 4*(*a)*(*c);
    if (discriminant < 0){
        return 'i';
    } else if (discriminant > 0){
        return 'r';
    } else return 's';
}

vector<double> calc_root(double* a, double* b, double* c) {
    double discriminant = (*b)*(*b) - 4*(*a)*(*c);
    char root_type = calc_discriminant(a, b, c);
    vector<double> roots;
    switch(root_type){
        case('s'):
            roots.push_back(-(*b) / (2 * (*a)));
            roots.push_back(roots[0]);
            break;
        case('r'):
            roots.push_back((-(*b) + sqrt(discriminant))/ (2 * (*a)));
            roots.push_back((-(*b) - sqrt(discriminant))/ (2 * (*a)));
            break;
        case('i'):
            roots.push_back(0);
            roots.push_back(0);
            break;
    }
    return roots;
}
