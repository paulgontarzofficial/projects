#include <iostream>

using namespace std;
double lightspeed;
double delay;
double delay_in_min;

int main()
{
	double distance;

	distance = 34000000.0;
	lightspeed = 186000.0;

	delay = distance / lightspeed;
	cout << "Time delay when talking to Mars: " << delay << " seconds.\n";

	delay = delay / 60.0;
	cout << "Converting the delay from seconds to minutes...\n" << "Conversion Complete: " << delay << " Minutes\n";
	double bi_delay;

	bi_delay = delay * 2;
	cout << "Total time for bidirectional conversation..." << bi_delay << " Minutes";

	return 0;
}
