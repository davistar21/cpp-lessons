#include "stdafx.h"
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
struct Point {
	double x;
	double y;
};	
void Banner () {
	cout << "Welcome to the Cartesian Coordinate Area of Triangle Program" << endl;
	cout << "Enter the two points P1(x1, y1) and P2(x2, y2)" << endl;
}
void InputPoints(Point* p1, Point* p2){
	cout << "Enter P1(x1, y1): ";
	cin >> (*p1).x >> (*p1).y;
	cout << "Enter P2(x2, y2): ";
	cin >> (*p2).x >> (*p2).y;
}
double* Distance (Point* p1, Point* p2, double* c) {
	double x1, x2, y1, y2, a, b;
	x1 = p1->x; y1 = p1->y; x2 = p2->x; y2 = p2->y;
	a = y2-y1;
	b = x2-x1;
	*c = sqrt(pow(a, 2) + pow(b, 2));
	return c;
}
double SemiPerimeter(double a, double b, double c){
	return (a+b+c)/2;
}
void PrintResult(double area){
	cout << "The area of the triangle is " << area << endl;
}
double AreaOfTriangle(Point* p1, Point* p2, double* distance){
	double a, b, c, s, area;
	a = (*p2).x - (*p1).x;
	b = (*p2).y - (*p1).y;
	c = *(Distance(p1, p2, distance));
	s = SemiPerimeter(a, b, c);
	area = sqrt(s * (s-a) * (s-b) * (s-c));
	return area;
}
int main (){
	char again;
	Point p1, p2;
	double distance = 0;
	double area = 0;
	do {
		Banner();
		InputPoints(&p1, &p2);
		area = AreaOfTriangle(&p1, &p2, &distance);
		PrintResult(area);
		cout << "Do you want to calculate again? Y/N\n";
		cin >> again;
	} while (again == 'y' || again == 'Y');
	cout << "Chotto matte kudasai ne!" << endl;
	return 0;
} 