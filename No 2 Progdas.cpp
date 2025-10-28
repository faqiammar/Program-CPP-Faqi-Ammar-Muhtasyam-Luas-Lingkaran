#include <iostream>
#include <cmath>

using namespace std;  


double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius (double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);
}

double phi = 3.1416;

double circumference(double radius) {
    return 2 * phi * radius;
}

double area(double radius) {
    return phi * pow(radius, 2);
}
int main() {
    double x1, y1, x2, y2;
    
    cout << "Masukkan koordinat titik pertama (x1 y1): ";
    cin >> x1 >> y1;
    
    cout << "Masukkan koordinat titik kedua (x2 y2): ";
    cin >> x2 >> y2;
    
    double r = distance(x1, y1, x2, y2);
    
    cout << "Radius: " << r << endl;
    cout << "Circumference: " << circumference(r) << endl;
    cout << "Area: " << area(r) << endl;
    
    return 0;
}