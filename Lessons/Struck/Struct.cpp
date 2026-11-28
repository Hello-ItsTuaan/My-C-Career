#include <bits/stdc++.h>

struct student {
std::string name;
  double gpa;
  bool enrolled;

};

int main() {
  // struct = a structure that group related variables under one name
  //          struct can contain many different data types (string, int, double, bool, etcs)
  //          variables in a struct are known as "members";
  //          members can be access with . "Class Member Access Operater"
  //
  student student1;
  student1.name = "Nguyen Ba Minh Tuan";
  student1.gpa = 5.0;
  student1.enrolled = true;
  
  student student2;
  student2.name = "Tran Van Claude";
  student2.gpa = 3.0;
  student2.enrolled = true;

  std::cout << student1.name << "\n";
  std::cout << student1.gpa << "\n";
  std::cout << student1.enrolled << "\n";

  return 0;
}
