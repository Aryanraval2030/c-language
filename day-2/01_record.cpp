// Write a Program to create an Employee Record System
//  using the Class & Object of
// any 5 employees. Consider the below-mentioned
// attributes in the Employee class:
// - emp_id
// - emp_name
// - emp_age
// - emp_role
// - emp_salary
// - emp_city
// - emp_experience
// - emp_company_name

#include <iostream>

using namespace std;

class Employes
{
public:
    int id;
    string name;
    int age;
    string role;
    int sal;
    string city;
    string exper;
    string compn;

    void display()
    {
        cout << "ID" << id << "name" << name << "age" << age << "salary" << sal << "city" << city << "experience" << exper << "company_name" << compn;
    }
};

int main()
{
    Employes arr[5];
    for (int i = 1; i <= 5; i++)
    {
        cout << "next employe:" << i<< endl;
        cout << "Enter your ID:";
        cin >> arr[i].id;

        cout << "Enter your name:";
        cin >> arr[i].name;

        cout << "Enter your age:";
        cin >> arr[i].age;

        cout << "Enter your role:";
        cin >> arr[i].role;

        cout << "Enter your salary:";
        cin >> arr[i].sal;

        cout << "Enter your city:";
        cin >> arr[i].city;

        cout << "Enter your experience:";
        cin >> arr[i].exper;

        cout << "Enter your company name:";
        cin >> arr[i].compn;
    }

    for (int i = 1; i <= 5; i++)
    {
        arr[i].display();
    }

    return 0;
}