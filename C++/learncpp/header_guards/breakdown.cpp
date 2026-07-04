#include "wave.h"
#include "square.h"

// The following lines show how the compiler
// interprets the header files above. 

int getSquareSide() // Decleration from wave.h
{
  return 4;
}

int getSquareSide() // Decleration from square.h
{
  return 4;
}


int main()
{
  return 0;
}
