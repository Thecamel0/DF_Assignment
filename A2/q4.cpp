#include <iostream>
#include <cmath>

double perpendicularDist(double x0, double y0, double x1, double y1, double x2, double y2){
    // Perpendicular Distance Formula
    double numerator   = abs((y1-y0)*x2 - (x1-x0)*y2 + x1*y0 - y1*x0);
    double denominator = sqrt(pow((y1-y0),2) + pow((x1-x0), 2));

    return numerator / denominator;
}

int main (){
    std::cout << perpendicularDist(2.0,0.0,2.0,4.0,0.0,0.0) << std::endl;
    std::cout << perpendicularDist(0.0,0.0,4.0,0.0,1.0,1.0) << std::endl;

    return 0;
}