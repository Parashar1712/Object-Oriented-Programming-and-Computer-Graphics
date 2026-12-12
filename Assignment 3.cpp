#include <iostream>
#include <string>

using namespace std;

// Base Class
class Vehicle
{
protected:
    string brand;
    string model;
    int year;

public:
    // Base Constructor
    Vehicle(string b, string m, int y) : brand(b), model(m), year(y)
    {
        cout << "[Vehicle Constructor] Created: " << year << " " << brand << " " << model << endl;
    }

    // Virtual function for runtime polymorphism (Function Overriding)
    virtual void displayInfo() const
    {
        cout << "Vehicle: " << year << " " << brand << " " << model << endl;
    }

    // Virtual Destructor ensures derived destructors are called properly
    virtual ~Vehicle()
    {
        cout << "[Vehicle Destructor] Destroyed: " << brand << " " << model << endl;
    }
};

// Derived Class 1 (Hierarchical Inheritance: Vehicle -> Car)
class Car : public Vehicle
{
protected:
    string fuelType;

public:
    Car(string b, string m, int y, string fuel)
        : Vehicle(b, m, y), fuelType(fuel)
    {
        cout << "[Car Constructor] Fuel Type set to: " << fuelType << endl;
    }

    // Overriding displayInfo()
    void displayInfo() const override
    {
        cout << "Car: " << year << " " << brand << " " << model
             << " | Fuel Type: " << fuelType << endl;
    }

    ~Car() override
    {
        cout << "[Car Destructor] Cleaned up Car resources for: " << model << endl;
    }
};

// Derived Class 2 (Hierarchical Inheritance: Vehicle -> Bike)
class Bike : public Vehicle
{
private:
    int engineCapacity; // in cc

public:
    Bike(string b, string m, int y, int cc)
        : Vehicle(b, m, y), engineCapacity(cc)
    {
        cout << "[Bike Constructor] Engine Capacity set to: " << engineCapacity << "cc" << endl;
    }

    // Overriding displayInfo()
    void displayInfo() const override
    {
        cout << "Bike: " << year << " " << brand << " " << model
             << " | Engine Capacity: " << engineCapacity << "cc" << endl;
    }

    ~Bike() override
    {
        cout << "[Bike Destructor] Cleaned up Bike resources for: " << model << endl;
    }
};

// Derived Class 3 (Multilevel Inheritance: Vehicle -> Car -> ElectricCar)
class ElectricCar : public Car
{
private:
    int batteryLife; // in miles/km or kWh range

public:
    ElectricCar(string b, string m, int y, int range)
        : Car(b, m, y, "Electric"), batteryLife(range)
    {
        cout << "[ElectricCar Constructor] Battery Range set to: " << batteryLife << " km" << endl;
    }

    // Overriding displayInfo()
    void displayInfo() const override
    {
        cout << "Electric Car: " << year << " " << brand << " " << model
             << " | Fuel Type: " << fuelType
             << " | Battery Range: " << batteryLife << " km" << endl;
    }

    ~ElectricCar() override
    {
        cout << "[ElectricCar Destructor] Cleaned up Battery systems for: " << model << endl;
    }
};

int main()
{
    cout << "=== Creating Car ===" << endl;
    Car myCar("Toyota", "Camry", 2024, "Petrol");
    myCar.displayInfo();

    cout << "\n=== Creating Bike ===" << endl;
    Bike myBike("Royal Enfield", "Classic 350", 2023, 349);
    myBike.displayInfo();

    cout << "\n=== Creating ElectricCar (Multilevel) ===" << endl;
    ElectricCar myEV("Tesla", "Model 3", 2025, 500);
    myEV.displayInfo();

    cout << "\n=== Demonstrating Runtime Polymorphism via Base Pointer ===" << endl;
    Vehicle *vPtr = new ElectricCar("Hyundai", "Ioniq 5", 2025, 480);
    vPtr->displayInfo(); // Calls ElectricCar::displayInfo()
    delete vPtr;         // Properly triggers ElectricCar -> Car -> Vehicle destructors

    cout << "\n=== Exiting main() (Automatic Stack Destruction) ===" << endl;
    return 0;
}