#include <iostream>
#include <cmath>
using namespace std;

char Banner();
void input_parameter(char choice, double* var1, double* var2, double* var3);
double analysis(char choice, double* var1, double* var2, double* var3);
void output(char choice, double* var1, double* var2, double* var3, double result);
int main () {
  char choice;
  double var1, var2, var3;
  double result;
  char again;
  do {
    choice = Banner();
    input_parameter(choice, &var1, &var2, &var3);
    result = analysis(choice, &var1, &var2, &var3);
    output(choice, &var1, &var2, &var3, result);
    cout << "\nDo you want to ask again? Y/N: ";
    cin >> again;
  } while(again == 'y' || again == 'Y');
  cout << "Jaa ne!";
  return 0;
}

char Banner() {
  char choice;
  cout << "Welcome to the Equation of Motion Application Programme. \n1. First Equation: s = u*t + (1/2)*a*t2, \n2. Second Equation: v = u + a*t, \n3. Third Equation: v2 = u2 + 2*a*s \nChoose the equation to solve => ";
  cin >> choice;
  return choice;
}
void input_parameter(char choice, double* var1, double* var2, double* var3) {
  cout << "initial velocity, u = ";
  cin >> *var1;
  cout << "acceleration, a = ";
  cin >> *var2;
    
  if (choice == '1' || choice == '2'){
    cout << "time, t = ";
    cin >> *var3;
  } else if (choice == '3') {
    cout << "distance, s = ";
    cin >> *var3;
  }
}
double analysis(char choice, double* var1, double* var2, double* var3) {
  double result;
  switch(choice) {
    case '1':
      result = (*var1)*(*var3) + 0.5*(*var2)*(*var3)*(*var3);
      break;
    case '2':
      result = (*var1)+(*var2)*(*var3);
      break;
    case '3':
      result = (*var1)*(*var1)+2*(*var2)*(*var3);
      break;
    default:
      result = -1;
  }
  return result;
}
void output(char choice, double* var1, double* var2, double* var3, double result) {
  if (result == -1) {
    cout << "The choice of equation is not a valid one." << endl;
    return;
  }
  cout << "The three given variables were:\nInitial velocity, u = " << *var1 << "\nAcceleration, a = " << *var2 << endl;
  if (choice == '3') {
    cout << "Distance, s = " << *var3;
  } else {
    cout << "Time, t = " << *var3;
  }
  cout << "\nThe result of the equation is: " << result << endl;
  
}