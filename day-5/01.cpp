// Write a Program to get and display N
// numbers of Diamond companies information
// using encapsulation and use of Parameterised
//  Constructor by including below
// mentioned attributes:
// - comp_id
// - comp_name
// - comp_staff_quantity
// - comp_revenue (per year)
// - comp_import_raw_diamonds (no. of raw diamonds
// imported per year)
// - comp_export_diamonds (no. of diamonds per year)

#include <iostream>
using namespace std;

class Diamond
{
private:
    int c_id;
    string comp_name;
    int s_q;
    int c_r;
    int raw;
    int expo;

public:
    Diamond(int id, string name, int q, int r, int w, int po)
    {
        c_id = id;
        comp_name = name;
        s_q = q;
        c_r = r;
        raw = w;
        expo = po;
    };

    void display()
    {
        cout << "comp_id :" << c_id << "comp_name :" << comp_name << "comp_staff_quantity :" << s_q << "comp_revenue (per year) :" << c_r << "comp_import_raw_diamonds :" << raw << "comp_export_diamonds :" << expo;
    };
};

int main()
{
    int c_id, s_q, c_r, raw, expo;
    string comp_name;

    int user;
    cout << " Enter numbers of Diamond companies :";
    cin >> user;

    int arr[user];

    for (int i = 0; i < user; i++)
    {
        cout << endl
             << "next" << i + 1 << endl;
        cout << "Enter comp id:";
        cin >> c_id;

        cout << "Enter comp name:";
        cin >> comp_name;

        cout << "Enter comp_staff_quantity:";
        cin >> s_q;

        cout << "Enter comp_revenue (per year):";
        cin >> c_r;

        cout << "Enter comp_import_raw_diamonds:";
        cin >> raw;

        cout << "Enter comp_export_diamonds:";
        cin >> expo;
    }

    return 0;
}