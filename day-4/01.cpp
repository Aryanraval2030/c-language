// // Write a Program to get and display N numbers
// // of Hotels and static information using
// // Encapsulation with an array of objects by
// // including the below-mentioned attributes:
// // - hotel_id
// // - hotel_name
// // - hotel_type (like hotel or motel)
// // - hotel_rating (like 1 Star, 2 Start, ..., 7 Star)
// // - hotel_location (city name)
// // - hotel_establish_year
// // - hotel_staff_quantity
// // - hotel_room_quantity

#include <iostream>
using namespace std;

class Hotel
{
private:
    int id;
    string name;
    static string hotel_type; 
    int rate;
    string location;
    int year;
    int staff_q;
    int room_q;

public:
    void setData(int id, string name, int rate, string location, int year,
                 int staff_q, int room_q)
    {
        this->id = id;
        this->name = name;
        this->rate = rate;
        this->location = location;
        this->year = year;
        this->staff_q = staff_q;
        this->room_q = room_q;
    }

    void display()
    {
        cout << "Hotel ID: " << id << "\n";
        cout << "Hotel Name: " << name << "\n";
        cout << "Hotel Type: " << hotel_type << "\n";
        cout << "Rating: " << rate << " Star\n";
        cout << "Location: " << location << "\n";
        cout << "Establish Year: " << year << "\n";
        cout << "Staff Quantity: " << staff_q << "\n";
        cout << "Room Quantity: " << room_q << "\n";
    }

    static void setHotelType(string h_type)
    {
        hotel_type = h_type;
    }
};

string Hotel::hotel_type = "Hotel";

int main()
{
    int n;
    cout << "Enter number of hotels: ";
    cin >> n;

    Hotel arr[n]; 

    int id, rate, year, staff_q, room_q;
    string name, location;

    cout << "Enter hotel type for all hotels (like Hotel/Motel): ";
    string h_type;
    cin >> h_type;
    Hotel::setHotelType(h_type);

    for (int i = 0; i < n; i++)
    {
        cout << "ID: ";
        cin >> id;
        cout << "Name: ";
        cin >> name;
        cout << "Rating (1-7): ";
        cin >> rate;
        cout << "Location: ";
        cin >> location;
        cout << "Establish Year: ";
        cin >> year;
        cout << "Staff Quantity: ";
        cin >> staff_q;
        cout << "Room Quantity: ";
        cin >> room_q;

        arr[i].setData(id, name, rate, location, year, staff_q, room_q);
    }

    for (int i = 0; i < n; i++)
    {
        arr[i].display();
    }

    return 0;
}
