#include <iostream>

int main() {
  int dog_age = 5; // this is how old my dog is
  int early_years; // dogs first two years
  int later_years; // dogs following years
  int human_years; // dogs total human years
  early_years = 21; //Teh first two years of a dogs life count as 21 human years
  later_years = (dog_age - 2) * 4; //Each following year counts as 4 human years
  human_years = early_years + later_years; // the combine is human years
  std::cout << "My name is nemesis! Ruff ruff, I am " << human_years << " years old in huaman years. \n";


  
  
}
