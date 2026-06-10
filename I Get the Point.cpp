// I Get the Point.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;



class Point {

private:
    double x;
    double y;

public:
    Point(double x = 0.0, double y = 0.0) : x(x), y(y) {}

    double operator-(const Point& other) const {
        double dx = this->x - other.x;
        double dy = this->y - other.y;
        return sqrt(dx * dx + dy * dy);
    }

    bool operator==(const Point& other) const {
        return (this->x == other.x && this->y == other.y);
    }

    bool operator!=(const Point& other) const {
        return !(*this == other);
    }

        double& operator[] (int index) {
        if (index == 0) return x;
        if (index == 1) return y;
        throw out_of_range("Index out of bounds for Point");
    }

    Point operator/(const Point& other) const {
        return Point((this->x + other.x) / 2.0, (this->y + other.y) / 2.0);
    }

    Point& operator++() {
        ++x;
        return *this;
    }
    
    Point operator++(int) {
        Point temp = *this;
        y++;
        return temp;
    }
    
    Point& operator--() {
        --x;
        return *this;
    }

    Point operator--(int) {
        Point temp = *this;
        y--;
        return temp;
    }

    friend ostream& operator<<(ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }

    friend istream& operator>>(std::istream& is, Point& p) {
        char openParen, comma, closeParen;
        is >> openParen >> p.x >> comma >> p.y >> closeParen;
        return is;
    }
};
int main() {
    Point p1 = Point(0.0, 0.0);
    Point p2 = Point(0.0, 0.0);

    cout << "Please input coordinates for Point 1." << endl;
    cin >> p1[0] >> p1[1];
    cout << "Please input coordinates for Point 2." << endl;
    cin >> p2[0] >> p2[1];

    if (p1 == p2) {
        cout << "The two points are equal." << endl;
    }
    else if (p1 != p2) {
        cout << "The two points are not equal." << endl;
    }
    cout << "The distance between points 1 and 2 is " << p1 - p2 << endl;
    cout << "The midpoint of Points 1 and 2 is " << p1 / p2 << endl;
}
