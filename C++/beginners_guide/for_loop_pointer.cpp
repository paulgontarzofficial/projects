#include <iostream>
#include <cctype>

int main()
{
    char *p;
    char str[80] = "This Is a Test!";
    int i;

    std :: cout << "Original string: " << str << "\n";

    p = str;

    for(i = 0; p[i]; i++) {
     if(isupper(p[i]))
       p[i] = tolower(p[i]);
     else if(islower(p[i]))
       p[i] = toupper(p[i]);
    }
    std :: cout << "New string: " << str << "\n";

    return 0;
  }

