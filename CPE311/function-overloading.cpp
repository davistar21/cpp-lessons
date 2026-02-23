#include <iostream>
using namespace std;

double area (double side);
double area (double length, double width);
double area (double radius, bool isCircle);


int main () {
  cout << "Area of square with side 5: " << area(5) << endl;
  cout << "Area of rectangle with length 5 and width 10: " << area(5, 10) << endl;
  cout << "Area of circle with radius 5: " << area(5, true) << endl;
  return 0;
}


double area (double side) {
  return side * side;
}

double area (double length, double width) {
  return length * width;
}

double area (double radius, bool isCircle) {
  return 3.14159 * radius * radius;
}