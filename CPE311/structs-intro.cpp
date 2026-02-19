#include <iostream>
#include <string>
using namespace std;

struct Course {
  string title;
  string code;
  int units;
  double score;
};

int main() {
  Course c1;
  Course c2;
  c1.title = "Computer Programming 1";
  c1.code = "CPE311";
  c1.units = 3;
  c1.score = 1.75;

  c2.title = "Computer Programming 2";
  c2.code = "CPE312";
  c2.units = 3;
  c2.score = 1.75;
  
  cout << c1.title << endl;
  cout << c2.title << endl;
} 