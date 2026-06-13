#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
  int magic;
  int guess;

  magic = rand(); // Getting a random number. 
  
  cout << "Enter your guess: ";
  cin >> guess;

  if(guess == magic) cout << "** Right **";
  else cout << "** Sorry, try again later **\n";
  
  if(guess > magic) cout << "Magic number is lower\n";
  else cout << "Magic number is higher.\n";


  return 0;
}
