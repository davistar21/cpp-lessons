#include <iostream>
using namespace std;

double volume_of_a_cylinder(double radius, double height);

int main() {
  char again;
  double radius, height;
  do {
    cout << "To calculate the volume of a cylinder.\nInput radius and height.\nRadius: ";
    cin >> radius;
    cout << "Height: ";
    cin >> height;
    cout << "The volume of the cylinder is " << volume_of_a_cylinder(radius, height);
    cout << "\nDO YOU WANT TO GO AGAIN? Y/N: ";
    cin >>  again;
  } while( again == 'Y' || again == 'y');
  cout << "Thanks for stopping by." << endl;
  cout << "Jaa ne!" << endl;
  return 0;
}

double volume_of_a_cylinder(double radius, double height) {
  float pi = 3.14159265358979323846264338327950288419716939937510;
  return pi*radius*radius*height;
}