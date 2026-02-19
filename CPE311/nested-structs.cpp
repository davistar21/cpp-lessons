#include <iostream>
#include <string>
using namespace std;

struct Lecturer {
  string name;
  string department;
};
struct Course {
  string title;
  string code; 
  int units;
  Lecturer lecturer;
};

int main() {
  Course course;
  course.title = "Computer Programming 1";
  course.code = "CPE311";
  course.units = 3;
  course.lecturer.name = "John Doe";
  course.lecturer.department = "Computer Science";

  cout << course.title << endl;
  cout << course.lecturer.name << endl;
};