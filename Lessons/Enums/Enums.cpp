#include <bits/stdc++.h>
enum Day {Sunday = 0, Monday = 1, Tuesday = 3, Wednesday = 4, Thursday = 5, Friday = 6, Saturday = 2};
int main() {
  
  // Enums = a user-defined data type that consists
  //         of paired named-integered constants;
  //         GREAT if you have a set of potential options
  

  Day today = Sunday;

  switch(today) {
    case Sunday:
      std::cout << "It is Sunday!\n";
  }

  return 0;
}
