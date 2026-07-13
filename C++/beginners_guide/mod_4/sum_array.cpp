#include <iostream>

int main()
{
  int i, avg, min_val, max_val;
  int nums[10];
  
  nums[0] = 18296;
  nums[1] = 38281; 
  nums[2] = 26172;
  nums[3] = 24060;
  nums[4] = 19847;
  nums[5] = 27218;
  nums[6] = 26278;
  nums[7] = 36766;
  nums[8] = 26529;
  nums[9] = 32208;
  
  avg = 0;
  for(i = 0; i < 10; i++)
  {
    avg += nums[i];
  }

  avg /= 10;

  std::cout << "The average of all the values is: " << avg << '\n';

  for(i = 0; i < 10; i++)
  {
    if(max_val < nums[i]) max_val = nums[i];
    if(min_val > nums[i]) min_val = nums[i];
  }

  std::cout << "The maximum value in the array is: " << max_val << '\n';
  std::cout << "The minimum value in the array is: " << min_val << '\n';

  return 0;
}
