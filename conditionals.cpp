#include <iostream>

using namespace std;

int main()
{
    cout << true << endl;
    cout << false << endl;

    cout << (1 == 1) << endl; // test equality (true)
    cout << (1 == 2) << endl; // false
    cout << (1 != 2) << endl; // true
    cout << (1 < 1) << endl; // false (strictly less than)
    cout << (1 >= 1) << endl; // true (greater than or equal to)
    cout << ("hello" == "Hello") << endl; // false (comparing strings)

    cout << ((1 == 1) || (3 == 4)) << endl; // true - or operator (only one side needs to be true)
    cout << ((1 == 1) && (3 == 4)) << endl; // false - and operator (both sides need to be true)

    double temperature = 25.0;
    cout << ((temperature >= 20.0) && (temperature < 30.0)) << endl; // true - check if between 20 and 30

    // if statement

    // test cases 
    int user_age = 23;  
    // int user_age = 17;
    // int user_age = 34;
    // int user_age = 65;

    if (user_age < 18)
    {
        cout << "You're not an adult yet." << endl;
    }
    else if ((user_age >= 18) && (user_age < 30)) // block is not run if conditional is false
    {
        cout << "You are an adult below 30." << endl;
        int a;
    }
    else if ((user_age >= 30) && (user_age < 40))
    {
        cout << "You are in your thirties." << endl;
    }
    else
    {
        cout << "You are 40 or older." << endl;
    }

    cout << "End of program." << endl;
    // a = 2; will not run as a being inside the conditional makes it nested

    return 0;
}