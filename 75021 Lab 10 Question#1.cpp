#include <iostream>
using namespace std;

int main() {
    int choice;
    double num1, num2, Result;

    do {
        cout << "Menu Calculator";
        cout << "1. Add\n";
        cout << "2. Subtract\n";
        cout << "3. Multiply\n";
        cout << "4. Divide\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;
        }

        switch (choice) {
        case 1:
            Result = num1 + num2;
            cout << "Result = " << Result << endl;
            break;

        case 2:
            Result = num1 - num2;
            cout << "Result = " << Result << endl;
            break;

        case 3:
            Result = num1 * num2;
            cout << "Result = " << Result << endl;
            break;

        case 4:
            if (num2 == 0) {
                cout << "Error";
            } else {
                Result = num1 / num2;
                cout << "Result = " << Result << endl;
            }
            break;

        case 5:
            cout << "End Program";
            break;
        default:
            cout <<"Invalid";
        }
    } while (choice != 5);
    return 0;
}
