/*
    Laboratory Work ¹2
    Topic: Classes and Objects in C++
    Variant: 3D Vector

    The class represents a 3D vector with three coordinates (x, y, z).

    Private fields:
        - x : double — X coordinate
        - y : double — Y coordinate
        - z : double — Z coordinate

    Methods:
        - Init(double, double, double) : initialization with validation
        - Read() : input from keyboard
        - Display() : output to screen
        - toString() : convert to string
        - add(Vector3D) : vector addition
        - subtract(Vector3D) : vector subtraction
        - dot(Vector3D) : scalar (dot) product
        - multiply(double) : multiply by scalar
        - length() : vector length
        - compareLength(Vector3D) : compare lengths of two vectors
*/

#pragma once
#include <iostream>
#include <cmath>
#include <string>
#include <sstream>
using namespace std;

class Vector3D {
private:
    double x, y, z;

public:
    // Initialization method
    bool Init(double a, double b, double c) {
        x = a; y = b; z = c;
        return true;
    }

    // Input method
    void Read() {
        cout << "Enter x: ";
        cin >> x;
        cout << "Enter y: ";
        cin >> y;
        cout << "Enter z: ";
        cin >> z;
    }

    // Output method
    void Display() const {
        cout << toString() << endl;
    }

    // Convert to string
    string toString() const {
        ostringstream ss;
        ss << "(" << x << ", " << y << ", " << z << ")";
        return ss.str();
    }

    // Add vectors
    Vector3D add(const Vector3D& other) const {
        Vector3D result;
        result.Init(x + other.x, y + other.y, z + other.z);
        return result;
    }

    // Subtract vectors
    Vector3D subtract(const Vector3D& other) const {
        Vector3D result;
        result.Init(x - other.x, y - other.y, z - other.z);
        return result;
    }

    // Dot product
    double dot(const Vector3D& other) const {
        return x * other.x + y * other.y + z * other.z;
    }

    // Multiply by scalar
    Vector3D multiply(double k) const {
        Vector3D result;
        result.Init(x * k, y * k, z * k);
        return result;
    }

    // Vector length
    double length() const {
        return sqrt(x * x + y * y + z * z);
    }

    // Compare lengths
    int compareLength(const Vector3D& other) const {
        double l1 = length();
        double l2 = other.length();
        if (fabs(l1 - l2) < 1e-9) return 0;
        return (l1 > l2) ? 1 : -1;
    }
};
