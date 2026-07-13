#include <iostream>
using namespace std;

int main()
{
	int i;
	int sample[5]; // Initializing sample array with a size of 5 elements
	
	// Throwing data into each array element. 
	sample[0] = 34;
	sample[1] = 23;
	sample[2] = 12;
	sample[3] = 67;
	sample[4] = 778;
	
	// Accessing each element using a for loop. 
	for(i = 0; i < 5; i++)
		cout << "Accessing sample [" << i << "]: " << sample[i] << "\n";
	return 0;
}

