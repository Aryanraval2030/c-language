// Write a Program to create a Car Record System using the Class & Object of any 4
// Cars. Consider the below-mentioned attributes in the Car class:
// - car_id
// - car_company_name
// - car_color
// - car_model
// - car_release_year
// 101 	Toyota   Red	  Corolla	2020
// 102 	Ford     Blue	  Mustang	2019
// 103 	Honda    White	  Civic	    2021
// 104 	BMW	     Black	  X5	    2018

#include <iostream>

using namespace std;
class Cars
{
public:
    int id;
    string carname;
    string color;
    string model;
    string release_year;

    void ant()
    {
        cout << "id" << id << "carname" << carname << "color" << color << "model" << model << "release year" << release_year;
    }
};

int main()
{
    Cars arr[5];

    for (int i = 1; i <= 5; i++)
    {
        cout << "NEXT CAR INFO...!" << i << endl;
        cout << "Enter car ID: ";
        cin >> arr[i].id;
        cout << "Enter car name: ";
        cin >> arr[i].carname;
        cout << "Enter car color: ";
        cin >> arr[i].color;
        cout << "Enter car model: ";
        cin >> arr[i].model;
        cout << "Enter car release year: ";
        cin >> arr[i].release_year;
    }

    for (int i = 1; i <= 5; i++)
    {
        arr[i].ant();
    }

    return 0;
}
