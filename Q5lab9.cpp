#include <iostream>
using namespace std;

class Activity {
public:
    virtual double calculateCaloriesBurned() = 0;
    virtual ~Activity() {}
};

class Running : public Activity {
    double distance;
    double time;
public:
    Running(double d, double t) : distance(d), time(t) {}
    double calculateCaloriesBurned() {
        return distance * time * 0.5;
    }
};

class Cycling : public Activity {
    double speed;
    double time;
public:
    Cycling(double s, double t) : speed(s), time(t) {}
    double calculateCaloriesBurned() {
        return speed * time * 0.3;
    }
};

int main() {
    Activity* activities[2];
    activities[0] = new Running(5.0, 30.0);
    activities[1] = new Cycling(20.0, 1.5);

    cout << "Running calories burned: " << activities[0]->calculateCaloriesBurned() << " kcal\n";
    cout << "Cycling calories burned: " << activities[1]->calculateCaloriesBurned() << " kcal\n";

    for (int i = 0; i < 2; i++)
        delete activities[i];

    return 0;
}
