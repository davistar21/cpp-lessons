#include <iostream>
#include <cmath>
using namespace std;

struct Point {
    double x;
    double y;
};
void Banner();
void InputPoints(Point* p1, Point* p2);
Point MidPoint(Point* p1, Point* p2);
double Distance(Point* p1, Point* p2);
int main(){
    Point p1, p2, midPoint;
    double distance;
    char again;
    do {
        Banner();
        InputPoints(&p1, &p2);    
        midPoint = MidPoint(&p1, &p2);
        distance = Distance(&p1, &p2);
        cout << "The midpoint of the line is at ("<< midPoint.x<<','<<midPoint.y<<")\n";
        cout << "The distance between the two points is "<< distance <<"units\n";
        cout <<"Do you want to ask again? Y/N ";
        cin>>again;
    } while (again == 'y' || again == 'Y');
    cout << "Otsukaresamadeshita. Sayonara.";
    return 0;
}
void Banner () {
    cout << "Calculate the midpoint of two Cartesian points.\n";
    cout << "Enter the two points p1(x1, y1) and p2(x2, y2)\n";
}
void InputPoints(Point* p1, Point* p2) {
    cout<<"Point 1 (x1,y1): ";
    cin >> (*p1).x >> (*p1).y;
    cout<<"Point 2 (x2,y2): ";
    cin >> (*p2).x >> (*p2).y;
}
Point MidPoint(Point* p1, Point* p2) {
    Point p3;
    double sumx = (*p1).x + (*p2).x;
    double sumy = (*p1).y + (*p2).y;
    p3.x = sumx/2.0;
    p3.y = sumy/2.0;
    return p3;
}
double Distance(Point* p1, Point* p2){
    double fx,fy,gx,gy,diffx,diffy;
    fx=(*p1).x;fy=(*p1).y;gx=(*p2).x;gy=(*p2).y;
    diffx=gx-fx;
    diffy=gy-fy;
    return sqrt(diffx*diffx+diffy*diffy);
}