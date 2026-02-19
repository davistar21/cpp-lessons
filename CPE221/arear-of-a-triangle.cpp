// Online C++ compiler to run C++ program online
#include <iostream>
#include <cmath>
using namespace std;
struct Point {
    double x;
    double y;
};
void Banner();
void InputPoints(Point* p1, Point* p2);
void Distance(Point* p1, Point* p2, double* c);
double SemiPerimeter(double a, double b, double c);
double AreaOfTriangle(Point& p1, Point& p2, double c);
void PrintResult(double a, double b, double c, double area);
int main() {
    Point p1, p2;
    double distance, area;
    char again;

    do {
        Banner();
        InputPoints(&p1, &p2);
        Distance(&p1, &p2, &distance);
        area = AreaOfTriangle(p1, p2, distance);
        double a = abs(p2.y - p1.y);
        double b = abs(p2.x - p1.x);
        PrintResult(a, b, distance, area);

        cout << "Do you want to calculate another? (y/n): ";
        cin >> again;
    } while (again == 'y' || again == 'Y');
    
    cout << "Otsukaresama deshita. Sayonara"
    return 0;
}
void Banner() {
    cout << "Welcome to the Cartesian coordinate Area of Triangle Program\n";
    cout << "Enter the two points p1(x1, y1) and p2(x2, y2)\n";
}
void InputPoints(Point* p1, Point* p2) {
    cout << "Enter x1 and y1: ";
    cin >> p1->x >> p1->y;
    cout << "Enter x2 and y2: ";
    cin >> p2->x >> p2->y;
}
void Distance(Point* p1, Point* p2, double* c) {
    double fx,fy,gx,gy,diffx,diffy;
    fx=(*p1).x;fy=(*p1).y;gx=(*p2).x;gy=(*p2).y;
    diffx=gx-fx;
    diffy=gy-fy;
    *c = sqrt(diffx*diffx+diffy*diffy);
}
double SemiPerimeter(double a, double b, double c) {
    return (a + b + c) / 2.0;
}
double AreaOfTriangle(Point& p1, Point& p2, double c) {
    double a = abs(p2.y - p1.y);  // height
    double b = abs(p2.x - p1.x);  // base
    double s = SemiPerimeter(a, b, c);
    return sqrt(s * (s - a) * (s - b) * (s - c));
}
void PrintResult(double a, double b, double c, double area) {
    cout << "Side a (vertical): " << a << "\n";
    cout << "Side b (horizontal): " << b << "\n";
    cout << "Side c (distance): " << c << "\n";
    cout << "Area of Triangle: " << area << "\n";
}