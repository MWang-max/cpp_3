#include <iostream>

using namespace std;

int main()
{
    // for loop
    
    for (int i = 0; i < 100; i++) 
    {
        cout << "Hello " << i << endl; // prints index: 0 to 99
    }

    // while loop

    int i = 0;

    while (i < 10)
    {
        cout << "Goodbye " << i << endl;
        i++; // add 1 to i - nested scope
    }

    // array

    vector<double> temperature_list = {12.3, -4.5, 15.0, 11.7, -0.4};

    for (int i = 0; i < temperature_list.size(); i++)
    {
        double temperature = temperature_list.at(i);
        cout << temperature << endl;

        if (temperature < 0.0) 
        {
            cout << "it's freezing!" << endl;
        }
    }

    for (double temperature: temperature_list) // loop through each element in temperature_list
    {
        cout << temperature << endl;
    }

    return 0;
}