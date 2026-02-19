#include <iostream>
#include <string>
#include <vector>
using namespace std;
enum class Level { ND1, ND2, HND1, HND2};
enum class Grade {A, B, C, D, F};

struct Student {
  string name;
  Level level;
  Grade grade;
};
int main() {
  vector<Student> students = {
    {"Tayo", Level::ND1, Grade::A},
    {"John", Level::ND2, Grade::B},
    {"Jane", Level::HND1, Grade::C}
  };
  students.push_back({"Tunde", Level::HND2, Grade::D});
  string gradeMessage;
  for (int i = 0; i < students.size(); i++) {
    switch (students[i].grade) {
      case Grade::A : gradeMessage = "Distinction"; break;
      case Grade::B : gradeMessage = "Upper Cred"; break;
      case Grade::C : gradeMessage = "Lower Cred"; break;
      case Grade::D : gradeMessage = "Pass"; break;
      case Grade::F : gradeMessage = "Fail"; break;
      default : gradeMessage = "Invalid Grade"; break;
    };
    cout << students[i].name << " - " << gradeMessage << endl;
  }
}