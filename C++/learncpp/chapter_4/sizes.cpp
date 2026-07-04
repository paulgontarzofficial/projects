#include <iostream>
#include <cstdint>

int main()
{
  std::int8_t x { 65 };

  std::cout << "The letter that is printed out is: " << x << "\n\n";
  
  std::cout << "Using int_least8_t: " << sizeof(std::int_least8_t) * 8 << " bits\n";
  std::cout << "Using int_least16_t: " << sizeof(std::int_least16_t) * 8 << " bits\n";
  std::cout << "Using int_least8_t: " << sizeof(std::int_least32_t) * 8 << " bits\n";
  std::cout << "\n";
  std::cout << "Using int_fast8_t: " << sizeof(std::int_fast8_t) * 8 << " bits\n";
  std::cout << "Using int_fast16_t: " << sizeof(std::int_fast16_t) * 8 << " bits\n";
  std::cout << "Using int_fast32_t: " << sizeof(std::int_fast32_t) * 8 << " bits\n";

  return 0;
}
