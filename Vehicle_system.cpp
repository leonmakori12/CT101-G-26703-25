#include <iostream>
#include <string>
using namespace std;

// i) Base class
class Vehicle {
protected:
    string Brand;
    int YearOfManufacture;

public:
    void setVehicle(string brand, int year) {
        Brand = brand;
        YearOfManufacture = year;
    }

    // ii) Display vehicle details
    void displayVehicle() {
        cout << "Brand: " << Brand << endl;
        cout << "Year of Manufacture: " << YearOfManufacture << endl;
    }
};

// iii) Derived class
class Car : public Vehicle {
private:
    int NumberOfDoors;
    string EngineCapacity;

public:
    void setCar(int doors, string engine) {
        NumberOfDoors = doors;
        EngineCapacity = engine;
    }

    // iv) Display car + inherited details
    void displayCar() {
        displayVehicle();
        cout << "Number of Doors: " << NumberOfDoors << endl;
        cout << "Engine Capacity: " << EngineCapacity << endl;
    }
};

// v) Main function
int main() {
    Car c1;
    string brand, engine;
    int year, doors;

    cout << "Enter Brand: ";
    getline(cin, brand);
    cout << "Enter Year of Manufacture: ";
    cin >> year;
    cout << "Enter Number of Doors: ";
    cin >> doors;
    cin.ignore();
    cout << "Enter Engine Capacity: ";
    getline(cin, engine);

    c1.setVehicle(brand, year);
    c1.setCar(doors, engine);

    cout << "\n===== Car Details =====" << endl;
    c1.displayCar();

    return 0;
}