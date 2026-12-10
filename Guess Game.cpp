#include <iostream>   // i used this to use cin (input) and cout (output)
#include <ctime>      // to use time(), for random number generator
using namespace std;  // Lets us write cout instead of std::cout
int main()
{
	srand(time(0));//to generator random number  by using current time so the number changes each time
	int randomnum = rand() % 10 + 1;// limit to Generate a random number from 1 to 10
	int check, num, low_guess, hig_guess;//variable Declareation
	// Start all tracking variables at 0
	num = 0;        // current guess
	hig_guess = 0;  // first highest guess
	low_guess = 0;  // first lowest guess
	check = 0;      // Counts at start
	while (num != randomnum)// repet the loop until the user guesses the random number
	{
		cout << "Guess the number (0-10)= ";// to ask the user for a guess
		cin >> num;
		check = check++;//Count the guesses (check increases by 1 after its value is used)
		if (num == 1)// If the guess is 1, set both highest and lowest guess to 1
			hig_guess = low_guess = num;
		else {
			if (num > hig_guess) {// If this guess is higher than the first highest, update the highest
				hig_guess = num;
			}
			if (check == 1 || num < low_guess) {// On the first guess, or if this guess is lower than the fist lowest, update the lowest
				low_guess = num;
			}
		}
		if (randomnum < num)// Tells the user if their guess is too high
			cout << "Too high!" << endl;
		if (randomnum > num)// Tells the user if their guess is too low
			cout << "Too low!" << endl;
	}// loop ended
	cout << "Correct gusse= " << randomnum << endl;// shows correct guess
	cout << "Total gusses= " << check << endl;// Show how many guesses it took
	cout << "Highest gusse= " << hig_guess << endl;// to read highest guess
	cout << "Lowest gusse= " << low_guess << endl;//to read lowest guess
	return 0; //to end
}