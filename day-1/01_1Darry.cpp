// Enter array size: 5
// Enter array elements:
// a[0] = 12
// a[1] = 42
// a[2] = 15
// a[3] = 55
// a[4] = 26
// Output:
// Even elements of an Array: 12, 42, 26

#include <iostream>
using namespace std;
int main()
{
    int user;

    cout << "Enter Array size:";
    cin >> user;
    int arr[user];

    for (int i = 0; i < user; i++)
    {
        cout << "a[" << i << "]=";
        cin >> arr[i];
    }

    cout << "Even elements of an Array: ";

    for (int i = 0; i < user; i++)
    {
        if (arr[i] % 2 == 0)
        {
            cout << arr[i] << " ";
        }
    }

    return 0;
}