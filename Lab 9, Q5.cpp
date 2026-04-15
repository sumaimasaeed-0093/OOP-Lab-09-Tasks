#include <iostream>
using namespace std;

class Activity {
protected:
    string name;

public:
    Activity(string n) {
        name = n;
    }

    virtual double calculateCaloriesBurned() = 0;

    void show() {
        cout << name << " Calories Burned: "
             << calculateCaloriesBurned() << " kcal" << endl;
    }

    virtual ~Activity() {}
};

class Running : public Activity {
private:
    double distance; 
    double time;    

public:
    Running(double d, double t): Activity("Running") {
        distance = d;
        time = t;
    }

    double calculateCaloriesBurned() override {
        return (distance* 55) + (time* 1.5);
    }
};

class Cycling : public Activity {
private:
    double speed;
    double time;  

public:
    Cycling(double s, double t) : Activity("Cycling") {
        speed = s;
        time = t;
    }

    double calculateCaloriesBurned() override {
        return (speed * time * 18) + 50; 
    }
};

int main() {
    Running r1(5, 30);
    Cycling c1(16, 1.5);

    cout << "\t Fitness Tracker \t\n\n";

    r1.show();
    c1.show();

    return 0;
}
