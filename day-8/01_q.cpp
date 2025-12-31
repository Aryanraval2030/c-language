// - Add Employee: Add FullTimeEmployee or PartTimeEmployee
// using new
// - Display All Employees: Iterate and display all employees
// - Delete Employee: Remove employee and free memory
// using delete
// - Exit: Free all dynamically allocated memory

#include <iostream>

class FullTimeEmployee
{
public:
    int employee_id, age;
    float salary;
    string name;

public:
    void Fulltime()
    {
        cout << "Enter ID:";
        cin >> employee_id;
        cout << "Enter Name:";
        cin >> name;
        cout << "Enter Age:";
        cin >> age;
        cout << "Enter Salary:";
        cin >> salary;
    }
};

using namespace std;

int main()
{
    int user;
    FullTimeEmployee user1;
    do
    {
        cout << "1. Add Employee\n";
        cout << "2. Display All Employees\n";
        cout << "3. Delete Employee\n";
        cout << "4. Exit\n";
        cin >> user;
        if (user == 1)
        {
            cout << "1.Add FullTimeEmployee or\n";
            cout << "2.PartTimeEmployee using new\n";
            if (user == 1)
            {
                user1.Fulltime();
            }
        }

    } while (user != 4);

    return 0;
}