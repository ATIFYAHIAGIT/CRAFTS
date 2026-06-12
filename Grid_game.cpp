#include <iostream>
using namespace std;

int main() {
  
  bool ships[4][4] = {
    { 0, 1, 1, 0 },
    { 0, 0, 0, 0 },
    { 0, 0, 1, 0 },
    { 0, 0, 1, 0 }
  };

  
  int hits = 0;
  int numberOfTurns = 0;

  
  while (hits < 4) {
    int row, column;

    cout << "Selecting coordinates\n";
   
    cout << "Choose a row number between 0 and 3: ";
    cin >> row;

    if (row!=0 || row!=1 || row!=2 || row!=3 ) {
        cout<<"Invalid";
        return 0;
    }
    
    cout << "Choose a column number between 0 and 3: ";
    cin >> column;

    if (row!=0 || row!=1 || row!=2 || row!=3 ) {
        cout<<"Invalid";
        return 0;
    }
 
    if (ships[row][column]) {
      ships[row][column] = 0;
      hits++;

      cout << "Hit! " << (4-hits) << " left.\n\n";
    } else {
      cout << "Miss\n\n";
    }
    
    numberOfTurns++;
  }

  cout << "Victory!\n";
  cout << "You won in " << numberOfTurns << " turns";
  
  return 0;
}
