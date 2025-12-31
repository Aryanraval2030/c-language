// Define a Student Class: Create a Student class
//  with private data
//  members for the student's name (string), roll number (integer),
//  and GPA (floating-point).Include a default constructor,
//  a parameterized constructor, a copy constructor,
// and appropriate getter methods to access the student's details.

#include <iostream>

using namespace std;

class Student
{
private:
    string name;
    int roll;
    float gpa;

public:
    Student()
    {
        name = "";
        roll = 0;
        gpa = 0.0;
    }

public:
    Student(string n, int r, float g)
    {
        this->name = n;
        this->roll = r;
        this->gpa = g;
    }

public:
    Student(const Student &s)
    {
        cout << "i am a copy";
        name = s.name;
        roll = s.roll;
        gpa = s.gpa;
    }

public:
    void student()
    {
        string user_name;
        cout << "Enter your name:";
        cin >> user_name;

        int user_roll;
        cout << "Enter your roll number:";
        cin >> user_roll;

        float user_gpa;
        cout << "Enter your GPA:";
        cin >> user_gpa;
    }

    // void get(){
    //     string getname();
    //     int getroll();
    //     float getgpa();
    // }
};

int main()
{
    Student s1;

    s1.student();
    Student s2(s1);

    return 0;
}

// class Student
// {
// private:
//     string name;
//     int roll;
//     float gpa;

// public:
//     // Default constructor
//     Student()
//     {
//         name = "";
//         roll = 0;
//         gpa = 0.0;
//     }

//     // Parameterized constructor
//     Student(string n, int r, float g)
//     {
//         name = n;
//         roll = r;
//         gpa = g;
//     }

//     // Copy constructor
//     Student(const Student &s)
//     {
//         cout << "I am a copy constructor" << endl;
//         name = s.name;
//         roll = s.roll;
//         gpa = s.gpa;
//     }

//     // Input method
//     void student()
//     {
//         cout << "Enter your name: ";
//         cin >> name;

//         cout << "Enter your roll number: ";
//         cin >> roll;

//         cout << "Enter your GPA: ";
//         cin >> gpa;
//     }

//     // Display method
//     void display()
//     {
//         cout << "Name: " << name << endl;
//         cout << "Roll: " << roll << endl;
//         cout << "GPA: " << gpa << endl;
//     }

//     // Getter methods
//     string getName() { return name; }
//     int getRoll() { return roll; }
//     float getGPA() { return gpa; }
// };

// int main()
// {
//     Student s1;
//     s1.student();
//     s1.display();

//     Student s2(s1); // copy constructor
//     s2.display();

//     return 0;
// }
