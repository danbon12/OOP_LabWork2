#include "vector3d.h"

int main() {
    Vector3D v1, v2;

    cout << "=== Demonstration of Vector3D class ===" << endl;

    cout << "\nEnter first vector:\n";
    v1.Read();

    cout << "\nEnter second vector:\n";
    v2.Read();

    cout << "\nFirst vector: "; v1.Display();
    cout << "Second vector: "; v2.Display();

    // Addition
    Vector3D sum = v1.add(v2);
    cout << "\nSum: "; sum.Display();

    // Subtraction
    Vector3D diff = v1.subtract(v2);
    cout << "Difference: "; diff.Display();

    // Dot product
    cout << "Dot product: " << v1.dot(v2) << endl;

    // Multiply by scalar
    double k;
    cout << "\nEnter scalar to multiply v1: ";
    cin >> k;
    Vector3D scaled = v1.multiply(k);
    cout << "v1 * " << k << " = "; scaled.Display();

    // Lengths
    cout << "\nLength of v1: " << v1.length() << endl;
    cout << "Length of v2: " << v2.length() << endl;

    // Compare lengths
    int cmp = v1.compareLength(v2);
    if (cmp == 0)
        cout << "Vectors have equal length." << endl;
    else if (cmp > 0)
        cout << "v1 is longer than v2." << endl;
    else
        cout << "v1 is shorter than v2." << endl;

    return 0;
}
