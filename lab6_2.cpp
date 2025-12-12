#include <iostream>
#include <cmath>

using namespace std;

double deg2rad(double degIn){
    double radOut = degIn * M_PI / 180;
    return radOut;
}

double rad2deg(double radIn){
    double degOut = radIn * 180 / M_PI;
    return degOut;
}

double findXComponent(double rX1, double rX2, double angleX1, double angleX2){
    double x1 = rX1 * cos(angleX1);
    double x2 = rX2 * cos(angleX2);
    return x1 + x2;
}

double findYComponent(double rY1, double rY2, double angleY1, double angleY2){
    double y1 = rY1 * sin(angleY1);
    double y2 = rY2 * sin(angleY2);
    return y1 + y2;
}

double pythagoras(double pyIn1, double pyIn2){
    double pyResult = sqrt(pow(pyIn1, 2) + pow(pyIn2, 2));
    return pyResult;
}

void showResult(double length, double direction){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout << "Length of the resultant vector = " << length << "\n";
    cout << "Direction of the resultant vector (deg) = " << direction << "\n";
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}