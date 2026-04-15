#include <iostream>
using namespace std;

class TrafficSystem {
private:
    int cars;
    int delay;

public:
    TrafficSystem(int c = 0, int d = 0) {
        cars = c;
        delay = d;
    }

    TrafficSystem operator+(const TrafficSystem& t) {
        return TrafficSystem(cars + t.cars, delay);
    }

    TrafficSystem operator-(const TrafficSystem& t) {
        return TrafficSystem(cars - t.cars, delay);
    }

    TrafficSystem operator*(int factor) {
        return TrafficSystem(cars, delay * factor);
    }

    bool operator==(const TrafficSystem& t) {
        return cars == t.cars;
    }

    void display() {
        cout << "Cars: " << cars << ", Delay: " << delay << " minutes" << endl;
    }
};

int main() {
    TrafficSystem t1(50, 5);
    TrafficSystem t2(20, 3);

    TrafficSystem t3 = t1 + t2;
    t3.display();

    TrafficSystem t4(15, 2);
    TrafficSystem t5 = t3 - t4;
    t5.display();

    TrafficSystem t6 = t1 * 2;
    t6.display();

    TrafficSystem roadA(100, 8);
    TrafficSystem roadB(100, 6);

    if (roadA == roadB)
        cout << "Traffic gridlock detected!" << endl;
    else
        cout << "Traffic conditions differ." << endl;

    return 0;
}
