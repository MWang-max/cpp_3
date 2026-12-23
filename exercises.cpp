#include <iostream>
#include <vector>

using namespace std;

int get_max_val_from_num_list(vector<int> number_list)
{
    int max = number_list[0];

    for (int number: number_list)
        {
            if (number > max)
            {
                max = number;
            }
        }

    return max;

}

int main()
{
    // get max from list (vector)

    vector<int> number_list = {3, 5, 88, 156, -6};
    cout << "Max: " << get_max_val_from_num_list(number_list) << endl;

    vector<int> number_list_2 = {-3, -5, -88, -156, -6};
    cout << "Max: " << get_max_val_from_num_list(number_list_2) << endl;

    vector<int> number_list_3 = {0, 0, 0, 0, 0};
    cout << "Max: " << get_max_val_from_num_list(number_list_3) << endl;

    return 0;
}
