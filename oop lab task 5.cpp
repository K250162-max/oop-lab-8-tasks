#include <iostream>
#include <string>
using namespace std;

class Teacher;

class Student {
private:
    string name;
    float grade1, grade2, grade3;

public:
    Student(string n, float g1, float g2, float g3) {
        name = n;
        grade1 = g1;
        grade2 = g2;
        grade3 = g3;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Grades: " << grade1 << ", " << grade2 << ", " << grade3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student);
};

class Teacher {
public:
    void updateGrade(Student &s, int which, float newGrade) {
        if (which == 1) s.grade1 = newGrade;
        else if (which == 2) s.grade2 = newGrade;
        else if (which == 3) s.grade3 = newGrade;
    }
};

float calculateAverageGrade(Student s) {
    return (s.grade1 + s.grade2 + s.grade3) / 3.0;
}

int main() {
    Student s("Ali", 65, 70, 60);
    Teacher t;

    cout << "Initial Record:" << endl;
    s.display();
    cout << "Average: " << calculateAverageGrade(s) << endl;

    t.updateGrade(s, 2, 85);

    cout << "\nAfter Teacher Update:" << endl;
    s.display();
    cout << "New Average: " << calculateAverageGrade(s) << endl;

    return 0;
}
