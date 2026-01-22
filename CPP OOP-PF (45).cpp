#include <iostream>
using namespace std;

class Distance {

    int feet;
    int inches;
    static int instanceCount;

    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches %= 12;
        } else if (inches < 0) {
            int borrow = (abs(inches) + 11) / 12;
            feet -= borrow;
            inches += borrow * 12;
        }
    }

public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {
        normalize();
        instanceCount++;
    }

    Distance(const Distance& d) : feet(d.feet), inches(d.inches) {
        instanceCount++;
    }

    ~Distance() {
        instanceCount--;
    }

    void setFeet(int f) { feet = f; }
    void setInches(int i) { inches = i; normalize(); }
    int getFeet() const { return feet; }
    int getInches() const { return inches; }

    void getDistance() {
        cin >> feet >> inches;
        normalize();
    }

    void showDistance() const {
        cout << feet << "′–" << inches << "″" << endl;
    }

    Distance operator+(const Distance& d) const {
        return Distance(feet + d.feet, inches + d.inches);
    }

    bool operator<(const Distance& d) const {
        return (feet < d.feet) || (feet == d.feet && inches < d.inches);
    }

    Distance& operator+=(const Distance& d) {
        feet += d.feet;
        inches += d.inches;
        normalize();
        return *this;
    }

    Distance& operator++() {
        inches++;
        normalize();
        return *this;
    }

    Distance operator++(int) {
        Distance temp = *this;
        inches++;
        normalize();
        return temp;
    }

    Distance& operator--() {
        inches--;
        normalize();
        return *this;
    }

    Distance operator--(int) {
        Distance temp = *this;
        inches--;
        normalize();
        return temp;
    }

    static int getInstanceCount() {
        return instanceCount;
    }

    friend ostream& operator<<(ostream& out, const Distance& d);
    friend istream& operator>>(istream& in, Distance& d);
};

int Distance::instanceCount = 0;

ostream& operator<<(ostream& out, const Distance& d) {
    out << d.feet << "'" << d.inches << "″";
    return out;
}

istream& operator>>(istream& in, Distance& d) {
    in >> d.feet >> d.inches;
    d.normalize();
    return in;
}

int main() {
    Distance a(5, 8), b(6, 7), c;
    cout << "A: " << a << endl;
    cout << "B: " << b << endl;
    c = a + b;
    cout << "A + B: " << c << endl;
    cout << "Is A < B? " << (a < b) << endl;
    ++a;
    cout << "++A: " << a << endl;
    b++;
    cout << "B++: " << b << endl;
    cout << "Enter distance (feet inches): ";
    cin >> c;
    cout << "C: " << c << endl;
    cout << "Total instances: " << Distance::getInstanceCount() << endl;
    return 0;
}
