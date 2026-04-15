#include <iostream>
using namespace std;

class Time;

class Speed {
private:
    int kmph;

public:
    Speed(int s) {
        kmph = s;
    }

    friend int calculateDistance(Speed, Time);
};

class Time {
private:
    int hours;

public:
    Time(int t) {
        hours = t;
    }

    friend int calculateDistance(Speed, Time);
};

int calculateDistance(Speed s, Time t) {
    return s.kmph * t.hours;
}

int main() {
    Speed s(60);
    Time t(2);

    int distance = calculateDistance(s, t);

    cout << "Distance traveled: " << distance << " km" << endl;

    return 0;
}
