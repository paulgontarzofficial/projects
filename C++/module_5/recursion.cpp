#include <iostream>

int factr(int n);
int fact(int n);

int main()
{
  // Use recursive version. 
  std::cout << "4 factorial is " << factr(4);
  std::cout << "\n";

  // Use it's iterative version. 
  std::cout << "4 factorial is " << fact(4);
  std::cout << "\n";

  return 0;
}

int factr(int n)
{
  int answer;

  if(n == 1) return(1);
  answer = factr(n - 1) *n;
  return(answer);
}

int fact(int n)
{
  int t, answer;

  answer = 1;
  for(t = 1; t <= n; t++) answer = answer*(t);
  return(answer);
}

