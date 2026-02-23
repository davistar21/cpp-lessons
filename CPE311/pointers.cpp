#include <iostream>
#include <string>
using namespace std;

struct Student {
  string name; 
  int age;
  double gpa;
};

int main () {
  Student student = { "Tayo", 20, 4.0 };
  Student* ptr = &student;
  cout << ptr->name << endl;

  ptr->gpa = 4.6;
  cout << student.gpa << endl;

  return 0;
}