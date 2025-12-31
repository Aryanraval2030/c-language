// Write a Program to create a Customer Record System
// for 5 customers using Encapsulation.
// Consider the below-mentioned attributes
// in the Customer structure:
// - cust_id
// - cust_name
// - cust_age
// - cust_city
// - cust_mobile_number
// - cust_simcard_validity (in years)
// - cust_telecom_brand_name (like Jio, Airtel, Vi, etc.)

#include <iostream>
using namespace std;

class Customer
{
    int cust_id;
    string cust_name;
    int cust_age;
    string cust_city;
    int cust_mobile_number;
    int cust_simcard_validity;
    string brand_name;

public:
    int setter(int c_i, string c_n, int c_a, string c_c, int c_m_n, int c_s_v, string b_name)
    {
        this->cust_id = c_i;
        this->cust_name = c_n;
        this->cust_age = c_a;
        this->cust_city = c_c;
        this->cust_mobile_number = c_m_n;
        this->cust_simcard_validity = c_s_v;
        this->brand_name = b_name;
    }

    int getter()
    {
        cout << cust_id << " "
             << cust_name << " "<< cust_age << " "<< cust_city << " "<< cust_mobile_number << " "<< cust_simcard_validity << " "<< brand_name;
    }
};

int main()
{
    Customer c1, c2, c3, c4, c5;
    int cust_id, cust_age, cust_mobile_number, cust_simc;
    string cust_name, cust_city, brand_name;

    c1.setter(121, "Aryan", 19, "Ahmedabad", 11, 2, "IPHONE" "\n");
    c2.setter(122, "Rohit", 24, "Viramgam", 12, 3, "IPHONE17" "\n");
    c3.setter(123, "Yogesh", 25, "Surat", 14, 5, "IPHONE15" "\n");
    c4.setter(124, "Dipak", 22, "Navasari", 15, 6, "IPHONE11" "\n");
    c5.setter(125, "Darshan", 20, "Bardoli", 13, 7, "OPPO" "\n");

    c1.getter();
    c2.getter();
    c3.getter();
    c4.getter();
    c5.getter();
    return 0;
}
