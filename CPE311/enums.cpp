#include <iostream>
#include <string>
using namespace std;
enum class Level { ND1, ND2, HND1, HND2};
enum class Grade {A, B, C, D, F};

struct Student {
  string name;
  Level level;
  Grade grade;
};
int main() {
  Student s1 = {"Tayo", Level::ND1, Grade::A};
  string gradeMessage;
  switch (s1.grade) {
    case Grade::A : gradeMessage = "Distinction"; break;
    case Grade::B : gradeMessage = "Upper Cred"; break;
    case Grade::C : gradeMessage = "Lower Cred"; break;
    case Grade::D : gradeMessage = "Pass"; break;
    case Grade::F : gradeMessage = "Fail"; break;
    default : gradeMessage = "Invalid Grade"; break;
  }
    cout << s1.name << " is a Level " << static_cast<int>(s1.level) << " student with a " << gradeMessage << endl;

    //static cast is used to convert the enum value to an integer
    // (int)s1.level can do it too
    

}