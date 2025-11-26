#include <iostream>
using namespace std;

int main() {
    int guess;
    int randomnumber = 9;

    cout << "Number Guessing Game";
    cout << "Guess the Correct Number";

    do {
        cout << "Enter your number: ";
        cin >> guess;

        if (guess < randomnumber) {
            cout << "Low Number";
        }
        else if (guess > randomnumber) {
            cout << "High Number";
        }
        else {
            cout << "Your Answer is correct";
        }
    } while (guess != randomnumber);
   return 0;
}
