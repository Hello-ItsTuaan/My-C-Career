#include <bits/stdc++.h>
#include <pthread.h>

struct car {
  std::string model;
  int year;
  std::string color;
};

void printCar (car car);
void painCar(car &car, std::string color);
int main() {

  car car1;
  car car2;


  car1.model = "Mustang";
  car1.year = 2023;
  car1.color = "red";


  car2.model = "Corvertte";
  car2.year = 2024;
  car2.color = "blue";
  std::cout << &car1 << std::endl;
  
  painCar(car1, "black");
  printCar(car1);
  printCar(car2);
  return 0;
}

void printCar (car car) { // pass by value, if you want to pass by reference (not by value - copy) you can use (car &car);
  std::cout << &car << "\n";
  std::cout << car.model << "\n";
  std::cout << car.year << "\n";
  std::cout << car.color << "\n";
}
void painCar(car &car, std::string color) {
  car.color = color;
}
