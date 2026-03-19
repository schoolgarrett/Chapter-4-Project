#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int choice;
    const double PI = 3.14159;

    // Display the Menu
    cout << "Geometry Calculator" << endl;
    cout << "1. Calculate the Area of a Circle" << endl;
    cout << "2. Calculate the Area of a Rectangle" << endl;
    cout << "3. Calculate the Area of a Triangle" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    // Set formatting for decimal outputs
    cout << fixed << setprecision(2);

    // Process Menu Selection
    switch (choice) {
    case 1: { // Circle
        double radius;
        cout << "Enter the radius of the circle: ";
        cin >> radius;
        if (radius < 0) {
            cout << "Error: Radius cannot be negative." << endl;
        }
        else {
            double area = PI * radius * radius;
            cout << "The area of the circle is: " << area << endl;
        }
        break;
    }
    case 2: { // Rectangle
        double length, width;
        cout << "Enter the length of the rectangle: ";
        cin >> length;
        cout << "Enter the width of the rectangle: ";
        cin >> width;
        if (length < 0 || width < 0) {
            cout << "Error: Length and width cannot be negative." << endl;
        }
        else {
            double area = length * width;
            cout << "The area of the rectangle is: " << area << endl;
        }
        break;
    }
    case 3: { // Triangle
        double base, height;
        cout << "Enter the base of the triangle: ";
        cin >> base;
        cout << "Enter the height of the triangle: ";
        cin >> height;
        if (base < 0 || height < 0) {
            cout << "Error: Base and height cannot be negative." << endl;
        }
        else {
            double area = base * height * 0.5;
            cout << "The area of the triangle is: " << area << endl;
        }
        break;
    }
    case 4: // Quit
        cout << "Program ending..." << endl;
        break;

    default: // Invalid Selection
        cout << "Error: Invalid choice. Please enter a number between 1 and 4." << endl;
        break;
    }

    return 0;
}