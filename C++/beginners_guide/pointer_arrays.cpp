#include <iostream>
#include <cstring>

int main()
{
  char *dictionary[][2] = {
    "Pencil", "A writing instrument.",
    "Keyboard", "An input device.", 
    "Rifle", "A shoulder-fired firearm.", 
    "Airplane", "A fixed-wing aircraft.", 
    "Network", "An interconnected group of computers.", 
    "", ""
  };
  char word[80];
  int i;

  std::cout << "Enter a word: ";
  std::cin >> word;

  for(i = 0; *dictionary[i][0]; i++){
    if(!strcmp(dictionary[i][0], word)){
      std::cout << dictionary[i][1] << "\n";
      break;
    }
  }

  if(!*dictionary[i][0])
    std::cout << word << " not found.\n";
  
  return 0;
}
