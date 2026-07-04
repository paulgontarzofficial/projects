#include <iostream>

const int maxQsize = 100;

class Queue {
  char q[maxQsize]; // This is the array that holds the queue.
  int size; // Maximum number of elements the queue can store.
  int putloc,getloc; // The put and get indicies.
  public:
    // Construct a queue of a specific length. 
    Queue(int len){
      if(len > maxQsize) len = maxQsize;
      else if(len <= 0) len = 1;

      size = len;
      putloc = getloc = 0;
    }

    void put(char c){
      if(putloc == size){
        std::cout << " -- Queue is full.\n";
        return;
      }
      putloc++;
      q[putloc] = c;
    }

    char get() {
      if(getloc == putloc){
        std::cout << " --Queue is empty.\n";
        return 0;
      }

      getloc++;
      return q[getloc];
    }
};

int main()
{
  Queue bigQ(100);

  Queue smallQ(4);
  char ch;
  int i;

  std::cout << "Using the bigQ to store the alphabet.\n";
  // Putting numbers into bigQ
  for(i = 0; i < 26; i++)
    bigQ.put('A' + i);

  // Retriving and displaying elements from bigQ.
  std::cout << "Contents of bigQ: ";
  for(i = 0; i < 26; i++){
    ch = bigQ.get();
    if(ch != 0) std::cout << ch;
  }
  std::cout << "\n\n";

  std::cout << "Using smallQ to generate errors...";

  for(i = 0; i < 5; i++){
    std::cout << "Attempting to store " << (char) ('Z' - i);
    smallQ.put('Z' - i);
    std::cout << "\n";
  }
  std::cout << "\n";

  // more errors on smallQ 
  std::cout << "Contents of smallQ: ";
  for(i = 0; i < 5; i++){
    ch = smallQ.get();

    if(ch != 0) std::cout << ch;
  }
  std::cout << "\n\n";
}
