// Write a Program to create a Student Record System
// for 5 students using Encapsulation.
// Consider the below-mentioned attributes in the
// Student class:
// - stu_id
// - stu_name
// - stu_age
// - stu_course
// - stu_city
// - stu_email
// - stu_college

#include <iostream>

using namespace std;

class Student
{
    int stu_id;
    string stu_name;
    int stu_age;
    string stu_course;
    string stu_city;
    string stu_email;
    string stu_college;

public:
    int setter(int s_i, string s_n, int s_a, string s_c, string s_ci, string s_e, string s_co)
    {
        this->stu_id = s_i;
        this->stu_name = s_n;
        this->stu_age = s_a;
        this->stu_course = s_c;
        this->stu_city = s_ci;
        this->stu_email = s_e;
        this->stu_college = s_co;
    }

    int getter()
    {
        cout << stu_id << stu_name << stu_age << stu_course << stu_city << stu_email << stu_college;
    }
};

int main()
{
    Student arr[5];
    int id, age;
    string name, course, city, email, collage;

    for (int i = 1; i <= 5; i++)
    {
        cout << "\n"
             << "data of student no:" << i << "\n";
        cout << "Enter your ID:";
        cin >> id;
        cout << "Enter your name:";
        cin >> name;
        cout << "Enter your age:";
        cin >> age;
        cout << "Enter your course:";
        cin >> course;
        cout << "Enter your city:";
        cin >> city;
        cout << "Enter your email:";
        cin >> email;
        cout << "Enter your collage:";
        cin >> collage;
    }

    arr[5].setter(id, name, age, course, city, email, collage);

    for (int i = 1; i <= 5; i++)
    {
        arr[i].getter();
    }

    return 0;
}
