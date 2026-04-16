//HARIS JAWAID 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class CarEngine {
private:
    int horsepower;
public:
    CarEngine(int hp) : horsepower(hp) {}
    friend class Mechanic;
};

class Car {
public:
    CarEngine engine;
    Car(int hp) : engine(hp) {}
};
class Mechanic {
public:
    void displayHorsepower(Car& c) {
        std::cout << "Current Horsepower: " << c.engine.horsepower << std::endl;
    }

    void upgradeEngine(Car& c, int newHp) {
        if (newHp >= 100 && newHp <= 1000) {
            c.engine.horsepower = newHp;
            std::cout << "Engine upgraded to " << newHp << " HP." << std::endl;
        } else {
            std::cout << "Invalid upgrade. Must be between 100 and 1000 HP." << std::endl;
        }
    }
};
int main() {
    Car myCar(150);
    Mechanic mech;

    mech.displayHorsepower(myCar);
    mech.upgradeEngine(myCar, 450);
    mech.displayHorsepower(myCar);
    mech.upgradeEngine(myCar, 1200);

    return 0;
}
