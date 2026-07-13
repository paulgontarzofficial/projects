#include <iostream>
using namespace std;

int main(){
	double f;
	double m;
	int counter;

	counter = 0;

	for(f = 1.0; f <= 100.0; f++) {
		m = f / 3.28; //Convert to meters
		cout << f << " feet is " << m << " meters. \n";

		counter++;

		// Every 25th, line print a blank line
		if(counter == 25) {
			cout << "\n";
			counter = 0;
		}
	}
	return 0;
}
