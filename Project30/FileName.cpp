#include <iostream>
#include <string>
using namespace std;

class Transport
{
protected:
    string name;
    int speed;
    string color;
    int seats;

public:
    Transport(string n, int s, string c, int st)
    {
        name = n;
        speed = s;
        color = c;
        seats = st;
    }

    Transport()
    {
        name = "";
        speed = 0;
        color = "";
        seats = 0;
    }

    void SetName(string n) { name = n; }
    void SetSpeed(int s) { speed = s; }
    void SetColor(string c) { color = c; }
    void SetSeats(int s) { seats = s; }

    string GetName() { return name; }
    int GetSpeed() { return speed; }
    string GetColor() { return color; }
    int GetSeats() { return seats; }

    virtual void Print()
    {
        cout << "Name: " << name
            << "\nSpeed: " << speed
            << "\nColor: " << color
            << "\nSeats: " << seats << endl;
    }
};

//ÃÐÓÇÎÂÈÊ

class Truck : public Transport
{
    double loadCapacity;
public:
    Truck(string n, int s, string c, int st, double lc)
        : Transport(n, s, c, st)
    {
        loadCapacity = lc;
    }

    Truck() : Transport()
    {
        loadCapacity = 0;
    }

    void Print() override
    {
        cout << "=== Truck ===\n";
        Transport::Print();
        cout << "Load capacity: " << loadCapacity << " tons\n\n";
    }
};

//ÑÀÌÎË¨Ò

class Plane : public Transport
{
    int flightHours;
public:
    Plane(string n, int s, string c, int st, int fh)
        : Transport(n, s, c, st)
    {
        flightHours = fh;
    }

    Plane() : Transport()
    {
        flightHours = 0;
    }

    void Print() override
    {
        cout << "=== Plane ===\n";
        Transport::Print();
        cout << "Flight hours: " << flightHours << endl << endl;
    }
};

//ÑÓÄÍÎ

class Ship : public Transport
{
    int dives;
    string shipType;
public:
    Ship(string n, int s, string c, int st, int d, string t)
        : Transport(n, s, c, st)
    {
        dives = d;
        shipType = t;
    }

    Ship() : Transport()
    {
        dives = 0;
        shipType = "";
    }

    void Print() override
    {
        cout << "=== Ship ===\n";
        Transport::Print();
        cout << "Dives: " << dives << "\nType: " << shipType << endl << endl;
    }
};
int main()
{
    Truck t("Volvo FH16", 120, "White", 2, 25.5);
    Plane p("Boeing 737", 850, "White-Blue", 180, 15000);
    Ship s("Poseidon", 40, "Black", 50, 10, "Submarine");

    t.Print();
    p.Print();
    s.Print();

    return 0;
}