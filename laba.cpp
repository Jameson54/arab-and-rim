/*******************************
 * Автор: Кондратенко Павел    *
 *                             *
 *******************************/
 
#include <iostream>

using namespace std;

  int main() {
  int Arab[10] = {400, 300, 200, 90, 70, 60, 9, 7, 6, 1};
  string Roman[10] = {"CD", "CCC", "CC", "XC", "LXX", "LX", "IX", "VII", "VI", "I"};
  string translate = " ";
  int number, currentVariable;

  cout<< "Enter a number < 3000: ";
  cin >> number;
  while (number > 0) {
    for (currentVariable = 0;currentVariable < 10; ++currentVariable) {
      if (number > Arab[currentVariable]) {
      translate += Roman[currentVariable]; 
      number -= Arab[currentVariable];
    }
      }
  }

  cout << translate;

    
    
  return 0;
}
