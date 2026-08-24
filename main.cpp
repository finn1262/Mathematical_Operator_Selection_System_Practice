#include <iostream>

using namespace std;

int main()
{
    cout << "--------------------------------------" << endl;
    cout << "Mathematical Operator Selection System" << endl;
    cout << "--------------------------------------" << endl;

    double val1,val2,addition,subtration,multiplication,division;

    cout << "Enter Value 1: ";
    cin >> val1;

    cout << "Enter Value 2: ";
    cin >> val2;

    cout << "--------------------------------------" << endl;

    char letter,choice;

    cout << "Select an Operation: " << endl;
    cout << endl << "a. Addition(+)" << endl;
    cout << "b. Subtraction (-)" << endl;
    cout << "c. Multiplication (*)" << endl;
    cout << "d. Division(/)" << endl;
    cout << endl << "Please choose the operator above: ";
    cin >> letter;
    cout << endl;

    cout << "--------------------------------------" << endl;

    if (letter == 'a' || letter == 'A') {

        addition = val1 + val2;

        cout << "Answer is: " << val1 << "+" << val2 << "=" << addition << endl;
        cout << "--------------------------------------" << endl;

    }

    else if (letter == 'b' || letter == 'B') {

        subtration = val1 - val2;

        cout << "Answer is: " << val1 << "-" << val2 << "=" << subtration << endl;
        cout << "--------------------------------------" << endl;
    }

    else if (letter == 'c' || letter == 'C') {

        multiplication = val1 - val2;

        cout << "Answer is: " << val1 << "*" << val2 << "=" << multiplication << endl;
        cout << "--------------------------------------" << endl;
    }

    else if (letter == 'd' || letter == 'D') {

        division = val1 - val2;

        cout << "Answer is: " << val1 << "*" << val2 << "=" << division << endl;
        cout << "--------------------------------------" << endl;
    }

    else {

        cout << "Not A Valid Entry" << endl << "Please Try Again";

    }

    return 0;
}
