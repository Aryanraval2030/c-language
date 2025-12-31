// Enter the first number: 2020
// Enter the second number: 2040
// Output:
// The array is: 2020, 2024, 2028, 2032, 2036, 2040

#include <iostream>
using namespace std;
int main()
{
    int first;
    cout << "Enter The First Number:";
    cin >> first;

    int second;
    cout << "Enter The First Number:";
    cin >> second;

    int arr[1000];
    cout << "The array is:";

    for (int i = first; i <= second; i++)
    {

        if (i % 400 == 0 || i % 4 == 0)
        {
            cout << i << " ";
        }
    }

    return 0;
}